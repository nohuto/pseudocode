/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x180071D64
 * Callers:
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1800454A0 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800454C0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180071D20 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800720A0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 * Callees:
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x18000AC3C (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
  HDWP v13; // r14
  int v14; // esi
  HWND v15; // r8
  bool v16; // zf
  HWND Window; // rax
  HWND pitem; // [rsp+40h] [rbp-20h] BYREF
  HWND v19; // [rsp+48h] [rbp-18h] BYREF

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
          if ( !DSA_GetItem(*((HDSA *)this + 2), v8 + 1, &v19) )
            goto LABEL_11;
          WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
          v9 = WindowAfter == (_QWORD)v19;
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
        v16 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
LABEL_45:
        v7 = !v16;
        goto LABEL_24;
      }
      if ( DSA_GetItem(*((HDSA *)this + 2), v12 - 1, &v19) )
      {
        Window = GetWindow(pitem, 3u);
        v16 = Window == v19;
        goto LABEL_45;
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
  v13 = BeginDeferWindowPos(v6);
  if ( !v13 )
    return (unsigned int)ResultFromKnownLastError();
  v14 = 0;
  while ( 2 )
  {
    if ( v14 < v6 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v14, &pitem) )
      {
        if ( !v14 && (a2 || *((_QWORD *)this + 3)) )
        {
          v15 = (HWND)*((_QWORD *)this + 3);
LABEL_35:
          v13 = DeferWindowPos(v13, pitem, v15, 0, 0, 0, 0, 0x213u);
          if ( !v13 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v14 - 1, &v19) )
        {
          v15 = v19;
          goto LABEL_35;
        }
      }
      ++v14;
      if ( Error < 0 )
        break;
      continue;
    }
    break;
  }
  if ( Error >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( !EndDeferWindowPos(v13) )
      Error = ResultFromKnownLastError();
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
