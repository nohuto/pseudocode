/*
 * XREFs of ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ @ 0x18008BAD0
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationViewManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180185884 (--$MakeAndInitialize@VCApplicationViewManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??$MakeAndInitialize@VNotificationDispatcher@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1800C8F8C (--$MakeAndInitialize@VNotificationDispatcher@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801371E8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180137264 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1801373C0 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ApplicationViewManagerVisibilityDebouncer_CreateInstance@@YAJPEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801834F8 (-ApplicationViewManagerVisibilityDebouncer_CreateInstance@@YAJPEAUIApplicationViewCollection@@AE.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1803D1AC0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::RuntimeClassInitialize(
        CApplicationViewManager *this,
        const struct _GUID *a2)
{
  struct IApplicationViewCollection *v3; // rsi
  void **v4; // rdi
  __int64 v5; // rcx
  int Instance; // eax
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  __int64 v13; // rdx
  wil::details *v14[2]; // [rsp+28h] [rbp-39h] BYREF
  GUID v15; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-11h]
  GUID v18; // [rsp+58h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh]
  GUID v21; // [rsp+78h] [rbp+17h]
  void *v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh]
  GUID *v24; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14[1] = (wil::details *)-2LL;
  if ( this )
    v3 = (CApplicationViewManager *)((char *)this + 104);
  else
    v3 = 0LL;
  v4 = (void **)((char *)this + 512);
  v5 = *((_QWORD *)this + 64);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Instance = ApplicationViewManagerVisibilityDebouncer_CreateInstance(v3, a2, v4);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)Instance,
      (int)v14[0]);
    return v7;
  }
  v15 = GUID_2c08adf0_a386_4b35_9250_0fe183476fcc;
  v16 = 0LL;
  v17 = 0LL;
  v18 = GUID_e0fe7384_5482_4659_ab2c_4ff038948779;
  v19 = 0LL;
  v20 = 0LL;
  v21 = GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3;
  v22 = *v4;
  v23 = 0LL;
  v8 = CImmersiveShellComponent::RegisterServiceInformation(
         (CApplicationViewManager *)((char *)this + 56),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v15,
         3u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 27LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v8,
      (int)v14[0]);
    return v9;
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<NotificationDispatcher,NotificationDispatcher>((char *)this + 584);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 28LL;
    goto LABEL_16;
  }
  *(_QWORD *)&v15.Data1 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_db406db51f0be264478b0e4d2ce264fc_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  *(_QWORD *)v15.Data4 = this;
  v24 = &v15;
  v10 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
          v14,
          &WNF_EDP_ENTERPRISE_CONTEXTS_UPDATED,
          &v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 504,
    v10);
  if ( v14[0] )
    wil::details::delete_wnf_subscription_state(v14[0], v11);
  wistd::function<void (void)>::~function<void (void)>(&v15);
  if ( *((_QWORD *)this + 63) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)0x8007000ELL,
    (int)v14[0]);
  return 2147942414LL;
}
