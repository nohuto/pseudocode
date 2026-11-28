/*
 * XREFs of ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x18042E550
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042DBB0 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x18042DEE8 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x18042E550 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae___::Run @ 0x18042FA40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042C928 (--$As@UITabletModeViewManager@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___ @ 0x18042CFD0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x18042E550 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall WindowArrangementView::Hide(WindowArrangementView *this, bool async)
{
  Microsoft::WRL::ComPtr<IPlaceModeData> *p_m_placeModeData; // rsi
  WindowArrangementView *ptr; // rax
  char v5; // di
  unsigned int v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT v8; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<WindowArrangementView> spThis; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeViewManager> tabletModeViewManager; // [rsp+50h] [rbp+18h] BYREF
  WindowArrangementView::Hide::__l9::<lambda_5edf705d134c8accffeb71d7188806ae> dwMillisecondsFromNow; // [rsp+58h] [rbp+20h] BYREF

  if ( async )
  {
    p_m_placeModeData = &this->m_placeModeData;
    if ( !this->m_placeModeData.ptr_ )
    {
      ptr = (WindowArrangementView *)((char *)this - 24);
      v5 = 1;
      spThis.ptr_ = (WindowArrangementView *)((char *)this - 24);
      if ( this != (WindowArrangementView *)24 )
      {
        _InterlockedAdd(&ptr->refcount_, 1u);
        ptr = spThis.ptr_;
      }
      dwMillisecondsFromNow.spThis.ptr_ = ptr;
      if ( ptr )
        _InterlockedAdd(&ptr->refcount_, 1u);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_placeModeData);
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___(
             v7,
             v6,
             &p_m_placeModeData->ptr_,
             &dwMillisecondsFromNow);
      if ( v8 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x140u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v8);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&dwMillisecondsFromNow);
      if ( v5 )
        WindowArrangementView::Hide(this, 0);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&spThis);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_placeModeData);
    SmartCookie::Unregister((SmartCookie *)&this->m_idleAnimationTimer);
    tabletModeViewManager.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
           (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1].m_tmAppArrangeActivity.m_sharedActivityData,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeViewManager> >)&tabletModeViewManager);
    if ( v9 >= 0 )
      tabletModeViewManager.ptr_->HideWindowArrangementView(tabletModeViewManager.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x14Du, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
  }
}
