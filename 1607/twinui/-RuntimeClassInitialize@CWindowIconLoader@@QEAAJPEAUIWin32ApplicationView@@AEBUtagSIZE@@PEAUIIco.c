/*
 * XREFs of ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800C2430
 * Callers:
 *     ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z @ 0x1801498E8 (--$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUII.c)
 * Callees:
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009CFA0 (-GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z @ 0x1800C2374 (-_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z.c)
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4710 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetClassLongPtrW@CIconLoadingFunctions@@UEAA_KPEAUHWND__@@H@Z @ 0x1800C47C0 (-GetClassLongPtrW@CIconLoadingFunctions@@UEAA_KPEAUHWND__@@H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x1801497B0 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowIconLoader::RuntimeClassInitialize(
        CWindowIconLoader *this,
        struct IWin32ApplicationView *a2,
        const struct tagSIZE *a3,
        struct IIconLoaderNotifications *a4,
        struct IIconLoadingFunctions *a5)
{
  __int64 v9; // rcx
  struct IIconLoadingFunctions *v10; // rdi
  __int64 v11; // rcx
  HWND *v12; // r14
  HWND *v13; // rdx
  __int64 (__fastcall *v14)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  unsigned int v16; // edi
  CIconLoadingFunctions *v17; // rcx
  unsigned __int64 (__fastcall *v18)(CIconLoadingFunctions *__hidden, HWND, int); // rax
  HWND v19; // rdx
  __int64 ClassLongPtrW; // rax
  int v21; // edi
  HICON v22; // rdx
  CIconLoadingFunctions *v23; // rcx
  __int64 (__fastcall *v24)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *); // rax
  const struct tagSIZE *v25; // r8
  int v26; // eax
  void (*v27)(void); // rax
  __int64 v29; // r10
  int v30; // eax
  __int64 v31; // r10
  int v32; // eax
  int v33; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HBITMAP v35; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IIconLoaderNotifications **)this + 3) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IIconLoaderNotifications *))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a4;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = a5;
  if ( *((struct IIconLoadingFunctions **)this + 4) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)a5 + 8LL))(a5);
    v11 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *(struct tagSIZE *)((char *)this + 44) = *a3;
  v12 = (HWND *)((char *)this + 16);
  v13 = (HWND *)((char *)this + 16);
  v14 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)a2 + 24LL);
  if ( v14 == CWin32ApplicationView::GetWindow )
    Window = CWin32ApplicationView::GetWindow(a2, v13);
  else
    Window = v14(a2, v13);
  v16 = Window;
  if ( Window < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
      (const char *)(unsigned int)Window,
      v33);
    return v16;
  }
  else
  {
    v17 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
    v18 = *(unsigned __int64 (__fastcall **)(CIconLoadingFunctions *__hidden, HWND, int))(*(_QWORD *)v17 + 32LL);
    v19 = *v12;
    if ( v18 == CIconLoadingFunctions::GetClassLongPtrW )
      ClassLongPtrW = CIconLoadingFunctions::GetClassLongPtrW(v17, v19, -14);
    else
      ClassLongPtrW = v18(v17, v19, -14);
    v35 = 0LL;
    v21 = 0;
    v22 = (HICON)ClassLongPtrW;
    if ( ClassLongPtrW )
    {
      v23 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
      v24 = *(__int64 (__fastcall **)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *))(*(_QWORD *)v23 + 48LL);
      v25 = (const struct tagSIZE *)((char *)this + 44);
      v26 = v24 == CIconLoadingFunctions::ConvertIconToBitmap
          ? CIconLoadingFunctions::ConvertIconToBitmap(v23, v22, v25, &v35)
          : v24(v23, v22, v25, &v35);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v26,
          v33);
      else
        v21 = 3;
      if ( v35 )
        goto LABEL_22;
    }
    v29 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64))(**((_QWORD **)this + 4) + 32LL))(
            *((_QWORD *)this + 4),
            *v12,
            4294967262LL);
    if ( v29 )
    {
      v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HBITMAP *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v29,
              (char *)this + 44,
              &v35);
      if ( v30 >= 0 )
        v21 = 2;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v30,
          v33);
    }
    if ( v35 )
      goto LABEL_22;
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 4) + 40LL))(
            *((_QWORD *)this + 4),
            0LL,
            32517LL);
    if ( v31 )
    {
      v32 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HBITMAP *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v31,
              (char *)this + 44,
              &v35);
      if ( v32 >= 0 )
        v21 = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5C,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v32,
          v33);
    }
    if ( v35 )
    {
LABEL_22:
      v27 = *(void (**)(void))(**((_QWORD **)this + 3) + 24LL);
      if ( (char *)v27 == (char *)CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::IconLoaded )
        CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::IconLoaded();
      else
        v27();
      *((_DWORD *)this + 10) = v21;
    }
    CWindowIconLoader::_LoadAsyncIcon((CIconLoadingFunctions **)this, 1);
    return 0LL;
  }
}
