/*
 * XREFs of ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x180044834
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x1800596C4 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 * Callees:
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802729F8 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout(
        ScreenManagerHelpers *this,
        __int64 (__fastcall ***a2)(struct IAppLayout *, GUID *, __int64 *, struct IApplicationView **),
        struct IApplicationView *a3,
        struct IApplicationView **a4)
{
  __int64 (__fastcall **v6)(struct IAppLayout *, GUID *, __int64 *, struct IApplicationView **); // rax
  int ApplicationViewsFromLayout; // edi
  __int64 v9; // rcx
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IApplicationView *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  DWORD WindowThreadProcessId; // edi
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  struct IApplicationView *v19; // [rsp+30h] [rbp-30h] BYREF
  HWND v20; // [rsp+38h] [rbp-28h] BYREF
  GUID *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v25; // [rsp+98h] [rbp+38h] BYREF
  HWND hWnd; // [rsp+A0h] [rbp+40h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, struct IApplicationView *); // [rsp+A8h] [rbp+48h] BYREF

  *(_QWORD *)a3 = 0LL;
  v6 = *a2;
  v18 = 0LL;
  ApplicationViewsFromLayout = (*v6)((struct IAppLayout *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v18, a4);
  if ( ApplicationViewsFromLayout >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(ScreenManagerHelpers *))(*(_QWORD *)this + 48LL))(this) )
    {
      ApplicationViewsFromLayout = -2147019873;
      goto LABEL_2;
    }
    v27 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
    ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                   this,
                                   (struct IAppLayout *)&hWnd,
                                   (unsigned int *)&v27,
                                   &v19);
    if ( ApplicationViewsFromLayout < 0 )
      goto LABEL_26;
    v17 = 0LL;
    ApplicationViewsFromLayout = Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v27, &v17);
    if ( ApplicationViewsFromLayout < 0 )
    {
LABEL_24:
      v16 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
LABEL_26:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
      goto LABEL_2;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v25 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v22 = -1LL;
    v23 = -1LL;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IAppLayout *, GUID *, __int64 *, struct IApplicationView **), GUID **))(*a2)[14])(
            a2,
            &v21);
    v12 = v27;
    if ( v11 >= 0 && v21 && LOWORD(v21->Data1) && (int)(*v27)[16](v27, v21, (struct IApplicationView *)&v25) >= 0 && v25 )
    {
      v13 = (**v12)(v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, a3);
      ApplicationViewsFromLayout = v13;
      if ( v13 < 0 )
      {
        v14 = 38LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
          (const char *)(unsigned int)v13,
          v17);
      }
    }
    else
    {
      hWnd = 0LL;
      v20 = 0LL;
      ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
      if ( ApplicationViewsFromLayout < 0 )
        goto LABEL_23;
      ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &v20);
      if ( ApplicationViewsFromLayout < 0 )
        goto LABEL_23;
      WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(v20, 0LL) )
      {
        ApplicationViewsFromLayout = -2147467259;
        goto LABEL_23;
      }
      v13 = (**v12)(v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, a3);
      ApplicationViewsFromLayout = v13;
      if ( v13 < 0 )
      {
        v14 = 52LL;
        goto LABEL_21;
      }
    }
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    goto LABEL_24;
  }
LABEL_2:
  v9 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)ApplicationViewsFromLayout;
}
