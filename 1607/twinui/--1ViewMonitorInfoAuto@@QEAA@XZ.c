/*
 * XREFs of ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148
 * Callers:
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     _MsaWindowManagerImpl::_RecoverViewsAfterCrash_::_1_::dtor$3 @ 0x1801F52B7 (_MsaWindowManagerImpl--_RecoverViewsAfterCrash_--_1_--dtor$3.c)
 *     _std::_Uninit_move_ViewMonitorInfoAuto_____ptr64_ViewMonitorInfoAuto_____ptr64_std::allocator_ViewMonitorInfoAuto__ViewMonitorInfoAuto__::_1_::catch$0 @ 0x18041EF2D (_std--_Uninit_move_ViewMonitorInfoAuto_____ptr64_ViewMonitorInfoAuto_____ptr64_std--allocator_Vi.c)
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _MsaWindowManagerImpl::ActivateAnnotationWindow_::_1_::dtor$3 @ 0x18041F660 (_MsaWindowManagerImpl--ActivateAnnotationWindow_--_1_--dtor$3.c)
 *     ?_Destroy@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEAUViewMonitorInfoAuto@@0@Z @ 0x180421B10 (-_Destroy@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEA.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _MsaWindowManagerImpl::_OnMonitorAdded_::_1_::dtor$0 @ 0x180422651 (_MsaWindowManagerImpl--_OnMonitorAdded_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewMonitorInfoAuto::~ViewMonitorInfoAuto(ViewMonitorInfoAuto *this)
{
  __int64 v2; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                this,
                &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 72LL))(v2, *((_QWORD *)this + 2));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
