/*
 * XREFs of _lambda_0de923447574f31e3bedcd2b86fea3f8_::operator() @ 0x1802C52AC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_0de923447574f31e3bedcd2b86fea3f8__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802C9F70 (std--_Func_impl_std--_Callable_obj__lambda_0de923447574f31e3bedcd2b86fea3f8__0__std_ea_1802C9F70.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001CB24 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18001F070 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802C4920 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1802C6078 (DumpSettingsDataIfEnabled.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802CB898 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1802CDAAC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x1802CF994 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0de923447574f31e3bedcd2b86fea3f8_::operator()(
        wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> *notification,
        wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> *a2)
{
  wil::cloud_store_change_kinds m_kind; // edi
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *v5; // rax
  HRESULT v6; // eax
  const char *v7; // r9
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> result; // [rsp+38h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+E8h] [rbp+10h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > > v11; // [rsp+F0h] [rbp+18h] BYREF

  m_kind = a2->m_kind;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x100u,
    "AppSettings: watcher_state=%d",
    a2->m_kind);
  if ( (m_kind & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      0x104u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      0x8000FFFF);
  }
  else if ( (m_kind & 5) != 0 )
  {
    try
    {
      wil::srwlock::lock_exclusive(
        (Microsoft::WRL::Wrappers::SRWLock *)(*(_QWORD *)&notification->m_kind + 48LL),
        &lock);
      v5 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(a2, &result);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(
        (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)(*(_QWORD *)&notification->m_kind + 56LL),
        v5);
      if ( result.m_versionedBuffer.m_buffer.m_ptr )
        result.m_versionedBuffer.m_buffer.m_ptr->Release(result.m_versionedBuffer.m_buffer.m_ptr);
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        &result.appTools,
        &v11,
        (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)result.appTools._Myhead->_Left,
        (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)result.appTools._Myhead);
      operator delete(result.appTools._Myhead);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&result.defaultActions.triggers);
      std::vector<unsigned char>::_Tidy(&result.defaultActions.actions);
      v6 = AppCustomizedMenuMap::_SetCustomActions(*(AppCustomizedMenuMap **)&notification->m_kind);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x10Eu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v6);
      if ( lock.m_ptr )
        ReleaseSRWLockExclusive(lock.m_ptr);
      DumpSettingsDataIfEnabled((Windows::Data::Input::RadialControllerSettings *)(*(_QWORD *)&notification->m_kind
                                                                                 + 56LL));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x113u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    }
  }
}
