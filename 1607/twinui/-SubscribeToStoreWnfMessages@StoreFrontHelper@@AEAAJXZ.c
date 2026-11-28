/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180136D08
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x180136E70 (-PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801371D4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801371E8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180137264 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1801373C0 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180273690 (--0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ??1?$ComPtr@VStoreFrontHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180277284 (--1-$ComPtr@VStoreFrontHelper@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0V_lambda_853205210e29105228e71a00b88c45ee_@@@?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_853205210e29105228e71a00b88c45ee_@@@Z @ 0x18051C624 (--$-0V_lambda_853205210e29105228e71a00b88c45ee_@@@-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_.c)
 *     ??$?0V_lambda_9a741f361b152f0730e646a11aa70f05_@@@?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_9a741f361b152f0730e646a11aa70f05_@@@Z @ 0x18051C684 (--$-0V_lambda_9a741f361b152f0730e646a11aa70f05_@@@-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_.c)
 *     _lambda_9a741f361b152f0730e646a11aa70f05_::_lambda_9a741f361b152f0730e646a11aa70f05_ @ 0x18051C948 (_lambda_9a741f361b152f0730e646a11aa70f05_--_lambda_9a741f361b152f0730e646a11aa70f05_.c)
 *     _lambda_9a741f361b152f0730e646a11aa70f05_::__lambda_9a741f361b152f0730e646a11aa70f05_ @ 0x18051C9EC (_lambda_9a741f361b152f0730e646a11aa70f05_--__lambda_9a741f361b152f0730e646a11aa70f05_.c)
 */

__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(StoreFrontHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  _BYTE v9[8]; // [rsp+28h] [rbp-49h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v12[112]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  CImmersiveAppFinderByApplication::CImmersiveAppFinderByApplication((CImmersiveAppFinderByApplication *)v9, this);
  v2 = lambda_9a741f361b152f0730e646a11aa70f05_::_lambda_9a741f361b152f0730e646a11aa70f05_(v11, this, v9);
  wistd::function<void (void)>::function<void (void)>(v12, v2);
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v10, &WNF_LM_APP_LICENSE_EVENT, v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 72,
    v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(v10);
  wistd::function<void (void)>::~function<void (void)>(v12);
  lambda_9a741f361b152f0730e646a11aa70f05_::__lambda_9a741f361b152f0730e646a11aa70f05_(v11);
  v4 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v5 = 138LL;
LABEL_5:
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_6;
  }
  v6 = lambda_9a741f361b152f0730e646a11aa70f05_::_lambda_9a741f361b152f0730e646a11aa70f05_(v11, this, v9);
  wistd::function<void (void)>::function<void (void)>(v12, v6);
  v7 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v10, &WNF_LM_PACKAGE_SUSPEND_REQUIRED, v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 80,
    v7);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(v10);
  wistd::function<void (void)>::~function<void (void)>(v12);
  lambda_9a741f361b152f0730e646a11aa70f05_::__lambda_9a741f361b152f0730e646a11aa70f05_(v11);
  if ( !*((_QWORD *)this + 10) )
  {
    v5 = 144LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<StoreFrontHelper>::~ComPtr<StoreFrontHelper>(v9);
  return v4;
}
