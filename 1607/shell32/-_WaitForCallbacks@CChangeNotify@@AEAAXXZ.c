/*
 * XREFs of ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800E68EC
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CChangeNotify::_WaitForCallbacks(CChangeNotify *this)
{
  int v1; // edi
  const HANDLE *v2; // rbx
  DWORD v4; // eax
  int i; // edi
  _DWORD *v6; // rax
  _BYTE *ItemPtr; // rax
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  v2 = (const HANDLE *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    while ( 1 )
    {
      if ( v1 )
        goto LABEL_2;
      v4 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
      if ( !v4 )
        goto LABEL_10;
      if ( v4 != 1 )
        break;
      PeekMessageW(&Msg, 0LL, 0, 0, 0);
LABEL_8:
      if ( !*v2 )
        goto LABEL_2;
    }
    if ( v4 == 258 )
    {
      for ( i = 0; ; ++i )
      {
        v6 = (_DWORD *)*((_QWORD *)this + 13);
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( i >= (int)v6 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
        ItemPtr[8] = 1;
      }
    }
    else if ( v4 != -1 )
    {
      goto LABEL_8;
    }
LABEL_10:
    v1 = 1;
    goto LABEL_8;
  }
LABEL_2:
  if ( *v2 )
  {
    CloseHandle(*v2);
    *v2 = 0LL;
  }
}
