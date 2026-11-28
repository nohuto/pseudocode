/*
 * XREFs of ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900
 * Callers:
 *     ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z @ 0x180145F30 (-LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_ @ 0x180009910 (_lambda_84b5d89e3f49394251a14873b0b6e5b2_--__lambda_84b5d89e3f49394251a14873b0b6e5b2_.c)
 *     ?InternalRelease@?$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D4F8 (-InternalRelease@-$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@YAJAEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@AEBU_GUID@@PEAPEAX@Z @ 0x180062078 (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@.c)
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIIconLoaderNotifications@@@Z @ 0x18006246C (--$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@A.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801301C0 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z @ 0x1801498E8 (--$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUII.c)
 *     ?CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180149A00 (-CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@YAJAEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@AEBU_GUID@@PEAPEAX@Z @ 0x180149AAC (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoader::LoadIconW(
        CIconLoader *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, void **),
        const struct tagSIZE *a3,
        const struct tagSIZE *a4,
        unsigned int a5,
        struct ISwitchItem *a6)
{
  __int64 v6; // rbx
  struct IWinRTApplicationView *v10; // rsi
  __int64 (__fastcall **v11)(struct IApplicationView *, GUID *, void **); // rax
  __int64 (__fastcall *v12)(struct IApplicationView *, GUID *, void **); // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  const struct _GUID *v16; // rcx
  int v17; // edi
  int Instance; // eax
  int v19; // eax
  Windows::Internal::ComTaskPool::TaskData **v20; // rcx
  void (*v21)(void); // rax
  struct ISwitchItem *v22; // rcx
  struct IWinRTApplicationView *v23; // rcx
  void (*v24)(void); // rax
  void *v25; // rcx
  __int64 (__fastcall *v27)(__int64, const GUID *, struct IWinRTApplicationView **); // rax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rdx
  SizeConversionViewInfo *v34; // [rsp+40h] [rbp-40h] BYREF
  Windows::Internal::ComTaskPool::TaskData **v35; // [rsp+48h] [rbp-38h] BYREF
  int v36[2]; // [rsp+50h] [rbp-30h] BYREF
  int v37[2]; // [rsp+58h] [rbp-28h] BYREF
  struct IIconLoaderNotifications *v38; // [rsp+60h] [rbp-20h] BYREF
  struct IWinRTApplicationView *v39; // [rsp+68h] [rbp-18h] BYREF
  __int64 v40[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IWinRTApplicationView *v42; // [rsp+B0h] [rbp+30h] BYREF
  void *v43; // [rsp+B8h] [rbp+38h] BYREF

  v6 = *((_QWORD *)this + 4);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this + 4));
  v10 = a6;
  if ( a6 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a6 + 8LL))(a6);
  v11 = *a2;
  v43 = 0LL;
  v12 = *v11;
  if ( (char *)v12 == (char *)CWin32ApplicationView::QueryInterface )
  {
    v13 = CWin32ApplicationView::QueryInterface(
            (CWin32ApplicationView *)a2,
            &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
            &v43);
  }
  else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v13 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            (__int64)a2,
            &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
            &v43);
  }
  else
  {
    v13 = v12((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v43);
  }
  v42 = 0LL;
  if ( v13 < 0 )
  {
    *(struct tagSIZE *)v37 = *a4;
    *(struct tagSIZE *)v36 = *a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v27 = (__int64 (__fastcall *)(__int64, const GUID *, struct IWinRTApplicationView **))**a2;
    if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v28 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              (__int64)a2,
              &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
              &v42);
    else
      v28 = v27((__int64)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v42);
    v17 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v28);
    }
    else
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease((__int64 *)&v34);
      v39 = v10;
      if ( v10 )
        (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)v10 + 8LL))(v10);
      v40[0] = v6;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v40);
      v17 = CIconLoadingNotificationCallback_CreateInstance<_lambda_8cce02408d39d0bdefcc86d4d86af630_>(
              (__int64 *)&v39,
              v29,
              &v34);
      lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_((__int64)&v39);
      if ( v17 < 0 )
      {
        v33 = 162LL;
      }
      else
      {
        v35 = 0LL;
        v38 = v34;
        LODWORD(a6) = a5;
        v39 = v42;
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&v35);
        v30 = Microsoft::WRL::Details::MakeAndInitialize<CWinRTAppIconLoader,CWinRTAppIconLoader,IWinRTApplicationView * &,tagSIZE const &,tagSIZE const &,tagSIZE const &,unsigned int &,IIconLoaderNotifications * &>(
                &v35,
                &v39,
                (const struct tagSIZE *)v36,
                (const struct tagSIZE *)v36,
                (struct tagSIZE *)v37,
                (unsigned int *)&a6,
                &v38);
        v17 = v30;
        if ( v30 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x64,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
            (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&v35);
        if ( v17 >= 0 )
        {
          Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease((__int64 *)&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_29:
          v17 = 0;
          goto LABEL_30;
        }
        v33 = 170LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease((__int64 *)&v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  }
  else
  {
    v15 = (__int64)*a3;
    *(struct tagSIZE *)v37 = *a3;
    v39 = v10;
    if ( v10 )
      (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)v10 + 8LL))(v10);
    v40[0] = v15;
    v40[1] = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v17 = CIconLoadingNotificationCallback_CreateInstance<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>(&v39, v14, &v42);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v10 )
      (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v17);
    }
    else
    {
      a6 = 0LL;
      Instance = CIconLoadingFunctions_CreateInstance(v16, (void **)&a6);
      v17 = Instance;
      if ( Instance < 0 )
      {
        v31 = (unsigned int)Instance;
        v32 = 134LL;
      }
      else
      {
        v34 = 0LL;
        *(_QWORD *)v36 = a6;
        v35 = (Windows::Internal::ComTaskPool::TaskData **)v42;
        v38 = (struct IIconLoaderNotifications *)v43;
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CWindowIconLoader,CWindowIconLoader,IWin32ApplicationView * &,tagSIZE const &,IIconLoaderNotifications * &,IIconLoadingFunctions * &>(
                &v34,
                &v38,
                v37,
                &v35,
                v36);
        v17 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB1,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
            (const char *)(unsigned int)v19);
        v20 = (Windows::Internal::ComTaskPool::TaskData **)v34;
        if ( v34 )
        {
          v34 = 0LL;
          v21 = (void (*)(void))*((_QWORD *)*v20 + 2);
          if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v20,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v21();
        }
        if ( v17 >= 0 )
        {
          v22 = a6;
          if ( a6 )
          {
            a6 = 0LL;
            (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          v23 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            v24 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
            if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v23);
            else
              v24();
          }
          goto LABEL_29;
        }
        v31 = (unsigned int)v17;
        v32 = 140LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    }
    Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease((__int64 *)&v42);
  }
LABEL_30:
  v25 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( v10 )
    (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v17;
}
