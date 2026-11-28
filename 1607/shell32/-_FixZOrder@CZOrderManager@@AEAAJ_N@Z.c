/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x180075F14
 * Callers:
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x18001FB70 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x18001FB90 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180075ED0 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x180076230 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 * Callees:
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x18000FB8C (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2)
{
  int *v4; // rax
  int Error; // edi
  int v6; // r13d
  bool v7; // r14
  int v8; // esi
  bool v9; // zf
  __int64 WindowAfter; // rax
  int v12; // esi
  __int64 v13; // rcx
  HDWP v14; // r14
  int v15; // esi
  HWND v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  bool v19; // zf
  HWND Window; // rax
  HWND pitem; // [rsp+40h] [rbp-20h] BYREF
  HWND v22; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 32) )
    return (unsigned int)-2147467259;
  v4 = (int *)*((_QWORD *)this + 2);
  Error = 0;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v8 = v6 - 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_12;
      if ( DSA_GetItem(*((HDSA *)this + 2), v8, &pitem) )
      {
        if ( v6 - 1 == v8 )
        {
          v9 = CZOrderManager::s_GetWindowAfter(pitem) == *((_QWORD *)this + 3);
        }
        else
        {
          if ( !DSA_GetItem(*((HDSA *)this + 2), v8 + 1, &v22) )
            goto LABEL_11;
          WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
          v9 = WindowAfter == (_QWORD)v22;
        }
        v7 = !v9;
      }
LABEL_11:
      --v8;
      if ( v7 )
        goto LABEL_12;
    }
  }
  v12 = 0;
  while ( v12 < v6 )
  {
    if ( DSA_GetItem(*((HDSA *)this + 2), v12, &pitem) )
    {
      if ( !v12 && (a2 || *((_QWORD *)this + 3)) )
      {
        v19 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
LABEL_46:
        v7 = !v19;
        goto LABEL_24;
      }
      if ( DSA_GetItem(*((HDSA *)this + 2), v12 - 1, &v22) )
      {
        Window = GetWindow(pitem, 3u);
        v19 = Window == v22;
        goto LABEL_46;
      }
    }
LABEL_24:
    ++v12;
    if ( v7 )
      break;
  }
LABEL_12:
  if ( !v7 )
    return (unsigned int)Error;
  v14 = BeginDeferWindowPos(v6);
  if ( !v14 )
    return (unsigned int)ResultFromKnownLastError(v13);
  v15 = 0;
  while ( 2 )
  {
    if ( v15 < v6 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v15, &pitem) )
      {
        if ( !v15 && (a2 || *((_QWORD *)this + 3)) )
        {
          v16 = (HWND)*((_QWORD *)this + 3);
LABEL_35:
          v14 = DeferWindowPos(v14, pitem, v16, 0, 0, 0, 0, 0x213u);
          if ( !v14 )
            Error = ResultFromKnownLastError(v17);
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v15 - 1, &v22) )
        {
          v16 = v22;
          goto LABEL_35;
        }
      }
      ++v15;
      if ( Error < 0 )
        break;
      continue;
    }
    break;
  }
  if ( Error >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( !EndDeferWindowPos(v14) )
      Error = ResultFromKnownLastError(v18);
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
