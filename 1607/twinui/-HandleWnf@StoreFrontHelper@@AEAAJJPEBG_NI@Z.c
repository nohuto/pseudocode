/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_853205210e29105228e71a00b88c45ee_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x18051D2E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_853205210e29105228e71a00b88c45ee_@@$0A@@wistd@@.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_9a741f361b152f0730e646a11aa70f05_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x18051D360 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_9a741f361b152f0730e646a11aa70f05_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180033010 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z @ 0x18051C6B8 (--$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStoreFr.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x18051CBE4 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x18051CFE4 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18051D518 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18051E3D8 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18051E70C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18051E810 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18051E898 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180590B88 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        CallerIdentity *a3,
        char a4,
        unsigned int a5)
{
  int PackageInfoFromPackageFullName; // eax
  void *v9; // r14
  HRESULT v10; // ebx
  StoreFrontHelperUtils *StringRawBuffer; // rax
  struct Microsoft::WRL::Wrappers::HString *v12; // r8
  int AppDisplayNameFromPackageFamilyName; // eax
  StoreFrontHelper *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  StorePopup *v17; // rax
  bool *v18; // r8
  StoreFrontHelper *v19; // rcx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // rbx
  StorePopup *v22; // rax
  const unsigned __int16 *v23; // r8
  StorePopup *v25; // rax
  const unsigned __int16 *v26; // rdx
  struct PACKAGE_INFO **v27; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v29; // [rsp+38h] [rbp-18h] BYREF
  StoreFrontNotificationHelper *v30; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v33; // [rsp+70h] [rbp+20h] BYREF
  int v34; // [rsp+74h] [rbp+24h]

  v34 = HIDWORD(this);
  string = 0LL;
  v33 = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a3,
                                     (const unsigned __int16 *)0x100,
                                     (unsigned int)&v33,
                                     (unsigned int *)&pv,
                                     v27);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)pv + 3);
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v29 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            (const unsigned __int16 *)&v29,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        (const char *)(unsigned int)AppDisplayNameFromPackageFamilyName);
LABEL_31:
      WindowsDeleteString(v29);
      v29 = 0LL;
      goto LABEL_32;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper>(&v30);
    switch ( a2 )
    {
      case -2143326196:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 98LL;
          goto LABEL_38;
        }
        v25 = (StorePopup *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = StorePopup::ShowOfflineWarningDialog(v25, v26);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 99LL;
          goto LABEL_38;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v14, 0LL, string, v29, 0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v14, 1LL, string, v29, a5);
        break;
      case -2143322105:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 102LL;
          goto LABEL_38;
        }
        break;
      case -2143322103:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 88LL;
          goto LABEL_38;
        }
        v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v22 = (StorePopup *)WindowsGetStringRawBuffer(v29, 0LL);
        v15 = StorePopup::ShowTrialExpiredDialog(v22, v21, v23);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 89LL;
          goto LABEL_38;
        }
        break;
      case -2143322008:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 107LL;
          goto LABEL_38;
        }
        v17 = (StorePopup *)WindowsGetStringRawBuffer(v29, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v17, (const unsigned __int16 *)&v33, v18) >= 0 )
        {
          if ( (_BYTE)v33 )
          {
            WindowsGetStringRawBuffer(string, 0LL);
            v15 = StoreFrontHelper::ResumeApp(v19, (const unsigned __int16 *)a3, v20);
            v10 = v15;
            if ( v15 < 0 )
            {
              v16 = 111LL;
              goto LABEL_38;
            }
          }
        }
        break;
      default:
        if ( a4 )
        {
          v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
          v10 = v15;
          if ( v15 < 0 )
          {
            v16 = 118LL;
LABEL_38:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
              (const char *)(unsigned int)v15);
            goto LABEL_30;
          }
        }
        break;
    }
    v10 = 0;
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    goto LABEL_31;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_32:
  WindowsDeleteString(string);
  return (unsigned int)v10;
}
