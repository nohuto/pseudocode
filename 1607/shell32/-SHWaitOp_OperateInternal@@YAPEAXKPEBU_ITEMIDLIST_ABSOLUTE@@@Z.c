/*
 * XREFs of ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180091B04
 * Callers:
 *     SignalFileOpen @ 0x18007AE60 (SignalFileOpen.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHAlloc @ 0x18008BE80 (SHAlloc.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(unsigned __int8 a1, const ITEMIDLIST *a2)
{
  char *v2; // rbx
  HANDLE EventW; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  int v9; // ebx
  char *v10; // rax
  _QWORD *v11; // rcx
  char *v12; // rax

  v2 = (char *)g_pwfiHead;
  EventW = 0LL;
  while ( v2 )
  {
    if ( ILIsEqual((LPCITEMIDLIST)(v2 + 28), a2) )
    {
      EventW = (HANDLE)*((_QWORD *)v2 + 2);
      break;
    }
    v2 = (char *)*((_QWORD *)v2 + 1);
  }
  if ( (a1 & 1) == 0 )
  {
LABEL_4:
    if ( !v2 )
      return EventW;
    goto LABEL_19;
  }
  if ( v2 )
  {
LABEL_19:
    if ( (a1 & 4) != 0 )
      ++*((_DWORD *)v2 + 6);
    if ( (a1 & 8) != 0 )
      SetEvent(EventW);
    if ( (a1 & 2) != 0 )
      --*((_DWORD *)v2 + 6);
    if ( (a1 & 1) == 0 && !*((_DWORD *)v2 + 6) )
    {
      if ( g_pwfiHead == v2 )
      {
        g_pwfiHead = (LPVOID)*((_QWORD *)v2 + 1);
      }
      else
      {
        v11 = g_pwfiHead;
        if ( g_pwfiHead )
        {
          do
          {
            v12 = (char *)v11[1];
            if ( v12 == v2 )
              break;
            v11 = (_QWORD *)v11[1];
          }
          while ( v12 );
          if ( v11 )
            v11[1] = *((_QWORD *)v2 + 1);
        }
      }
      CloseHandle(*((HANDLE *)v2 + 2));
      CoTaskMemFree(v2);
      return 0LL;
    }
    return EventW;
  }
  v7 = 0;
  if ( a2 )
    v7 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, 0LL);
  v8 = v7 + 32;
  if ( v7 + 32 < v7 )
  {
    v8 = -1;
    v9 = -2147024362;
  }
  else
  {
    v9 = 0;
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( EventW )
  {
    if ( v9 >= 0 )
    {
      v10 = (char *)SHAlloc(v8);
      v2 = v10;
      if ( v10 )
      {
        *((_DWORD *)v10 + 6) = (a1 >> 2) & 1;
        *(_DWORD *)v10 = v8;
        *((_QWORD *)v10 + 2) = EventW;
        memcpy_0(v10 + 28, a2, v7);
        *((_QWORD *)v2 + 1) = g_pwfiHead;
        g_pwfiHead = v2;
        goto LABEL_4;
      }
    }
  }
  return EventW;
}
