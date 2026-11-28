/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x1803506B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180342A94 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        struct IUnknown *a2,
        struct IImmersiveApplication *a3,
        char a4)
{
  int v5; // ebx
  HWND v6; // rcx
  _DWORD *v9; // r14
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // r8d
  int v15; // ecx
  int v16; // ebx
  int v17; // esi
  LANGID ThreadUILanguage_0; // ax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  __int64 WindowInBand; // rax
  const char *v27; // r9
  __int128 v29; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = 0;
  v6 = (HWND)*((_QWORD *)this + 3);
  if ( v6 )
  {
    if ( IsWindowVisible(v6) )
    {
LABEL_29:
      if ( a4 )
        *((_QWORD *)this + 4) = SetTimer(*((HWND *)this + 3), 1uLL, 0x1388u, 0LL);
      return (unsigned int)v5;
    }
LABEL_24:
    v5 = DwmpBeginTransitionRequest(4LL);
    if ( v5 >= 0 )
      v5 = DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
    ShowWindow(*((HWND *)this + 3), 8);
    UpdateWindow(*((HWND *)this + 3));
    if ( v5 < 0 )
    {
      SendMessageW(*((HWND *)this + 3), 0x32Au, 4uLL, 4LL);
      v5 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_29;
  }
  v9 = (_DWORD *)((char *)this + 48);
  IUnknown_GetScaleFactor(a2, (enum DEVICE_SCALE_FACTOR *)this + 12);
  v10 = *(_QWORD *)a3;
  v29 = 0LL;
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int128 *))(v10 + 200))(a3, &v29);
  v5 = v11;
  if ( v11 >= 0 )
  {
    v14 = 16 * *v9;
    v15 = 80 * *v9;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) > 1 )
    {
      v17 = v15 / 100;
      v16 = v14 / 100;
    }
    else
    {
      v16 = v15 / 100;
      v17 = v14 / 100;
    }
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v19 = IsBiDiLocale(ThreadUILanguage_0);
    v20 = *((_DWORD *)this + 4);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 != 1 )
          {
            v5 = -2147418113;
            v12 = 2147549183LL;
            v13 = 232LL;
            goto LABEL_32;
          }
          v23 = v29 + (DWORD2(v29) - (int)v29 - v16) / 2;
          v24 = HIDWORD(v29) - v17;
        }
        else
        {
          v24 = DWORD1(v29);
          v23 = v29 + (DWORD2(v29) - (int)v29 - v16) / 2;
        }
        goto LABEL_21;
      }
      if ( !v19 )
      {
        v25 = DWORD2(v29);
LABEL_19:
        v23 = v25 - v16;
        goto LABEL_20;
      }
    }
    else if ( v19 )
    {
      v25 = DWORD2(v29) - v29;
      goto LABEL_19;
    }
    v23 = v29;
LABEL_20:
    v24 = DWORD1(v29) + (HIDWORD(v29) - DWORD1(v29) - v17) / 2;
LABEL_21:
    WindowInBand = CreateWindowInBand(
                     134742144LL,
                     L"EdgeUiInputHintWndClass",
                     0LL,
                     0x80000000LL,
                     v23,
                     v24,
                     v16,
                     v17,
                     0LL,
                     0LL,
                     &_ImageBase,
                     (char *)this - 16,
                     7);
    *((_QWORD *)this + 3) = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xBF,
               (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
               v27);
    goto LABEL_24;
  }
  v12 = (unsigned int)v11;
  v13 = 117LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)v12);
  return (unsigned int)v5;
}
