/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x180015050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180308AEC (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180309C78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18030D150 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180343974 (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(
        ModalWindowExperienceManager *this,
        int isSessionIdle)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *v5; // rbx
  std::shared_ptr<ViewInfoAuto> *Myfirst; // rbx
  std::shared_ptr<ViewInfoAuto> *Mylast; // rdi
  std::shared_ptr<ViewInfoAuto> *v8; // rcx
  __int64 v9; // rax
  ViewInfoAuto *Ptr; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v13; // rcx
  ViewInfoAuto *v14; // rsi
  ModalExperienceManagerTelemetry *v15; // rcx
  HRESULT v16; // eax
  std::shared_ptr<ViewInfoAuto> *v17; // rdi
  std::shared_ptr<ViewInfoAuto> *i; // rbx
  std::shared_ptr<ViewInfoAuto> view; // [rsp+38h] [rbp-40h] BYREF
  std::vector<std::shared_ptr<ViewInfoAuto>> viewsPendingDismissal; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > result; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    memset(&viewsPendingDismissal, 0, sizeof(viewsPendingDismissal));
    v4 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>;
    EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>);
    LOBYTE(this->m_rgViews._List._Myhead) = isSessionIdle != 0;
    if ( isSessionIdle )
    {
      v5 = *(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **)this->refCount_.refCount;
      while ( v5 != (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *)this->refCount_.refCount )
      {
        Ptr = v5->_Myval.second._Ptr;
        if ( Ptr->viewWrapper.ptr_ && Ptr->dismissOnIdle )
        {
          std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(
            (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewsPendingDismissal,
            (std::shared_ptr<NotesManager::ViewInfo> *)&v5->_Myval.second);
          v5 = std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
                 (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&this->refCount_,
                 &result,
                 (std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >)v5)->_Ptr;
        }
        else
        {
          v5 = v5->_Next;
        }
      }
    }
    if ( v4 )
      LeaveCriticalSection(v4);
    Myfirst = viewsPendingDismissal._Myfirst;
    Mylast = viewsPendingDismissal._Mylast;
    while ( Myfirst != Mylast )
    {
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&view,
        (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
      v12 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v11,
              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v13,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        v14 = view._Ptr;
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
          v15,
          L"Dismissing view due to idle",
          view._Ptr->experienceToken.value);
      }
      else
      {
        v14 = view._Ptr;
      }
      v16 = ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 128), v14);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x4B0u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v16);
      if ( view._Rep )
        std::_Ref_count_base::_Decref(view._Rep);
      ++Myfirst;
    }
    v8 = viewsPendingDismissal._Myfirst;
    if ( viewsPendingDismissal._Myfirst )
    {
      v17 = viewsPendingDismissal._Mylast;
      for ( i = viewsPendingDismissal._Myfirst; i != v17; ++i )
      {
        if ( i->_Rep )
        {
          std::_Ref_count_base::_Decref(i->_Rep);
          v8 = viewsPendingDismissal._Myfirst;
        }
      }
      operator delete(v8);
      memset(&viewsPendingDismissal, 0, sizeof(viewsPendingDismissal));
    }
    v9 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x4B5u,
                           "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp");
  }
  return v9;
}
