/*
 * XREFs of ??$_Find_if@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V_lambda_c6d85d8563ab94411252765dd7170964_@@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@0V_lambda_c6d85d8563ab94411252765dd7170964_@@@Z @ 0x180029244
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180028E30 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0 (-IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Find_if<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,_lambda_c6d85d8563ab94411252765dd7170964_>(
        __int64 a1,
        __int64 a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a3)
{
  __int64 i; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  ViewWrapperBase *v7; // rcx
  int (*v8)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *); // rax
  int v9; // eax
  bool v10; // di
  std::_Ref_count_base *v11; // rcx
  _BYTE v13[48]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int8 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // [rsp+70h] [rbp+18h]

  v16 = a3;
  for ( i = a1; i != a2; i += 16LL )
  {
    v5 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
           v13,
           i);
    v6 = v5;
    v15 = v5;
    v10 = 0;
    if ( *(_QWORD *)(*(_QWORD *)v5 + 40LL) )
    {
      v7 = *(ViewWrapperBase **)(*(_QWORD *)v5 + 40LL);
      v8 = *(int (**)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))(*(_QWORD *)v7 + 72LL);
      v9 = v8 == ViewWrapperBase::IsEqual
         ? ViewWrapperBase::IsEqual(v7, v16, &v14)
         : ((__int64 (__fastcall *)(ViewWrapperBase *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))v8)(
             v7,
             v16,
             &v14);
      if ( v9 >= 0 && v14 )
        v10 = 1;
    }
    v11 = *(std::_Ref_count_base **)(v6 + 8);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v10 )
      break;
  }
  return i;
}
