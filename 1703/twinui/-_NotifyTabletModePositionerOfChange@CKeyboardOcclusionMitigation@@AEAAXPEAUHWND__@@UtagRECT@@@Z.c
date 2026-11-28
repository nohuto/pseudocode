/*
 * XREFs of ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1802E10FC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802E1290 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwnd,
        tagRECT *rcNewPos)
{
  IApplicationViewCollection *ptr; // rbx
  IApplicationView *v6; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositionerPriv> spTabletModePositioner; // [rsp+78h] [rbp+38h] BYREF

  spView.ptr_ = 0LL;
  ptr = this->_spViewCollection.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    if ( ptr->GetViewForHwnd(ptr, hwnd, &spView.ptr_) >= 0 )
    {
      spMonitor.ptr_ = 0LL;
      v6 = spView.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      if ( v6->GetMonitor(v6, &spMonitor.ptr_) >= 0 )
      {
        spTabletModePositioner.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTabletModePositioner);
        if ( IUnknown_QueryService(
               spMonitor.ptr_,
               &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &GUID_ef2ef97b_ee1b_47a0_ad0c_8478ec6c722f,
               (void **)&spTabletModePositioner.ptr_) >= 0 )
        {
          v8 = (__int128)*rcNewPos;
          ((void (__fastcall *)(ITabletModePositionerPriv *, IApplicationView *, __int128 *))spTabletModePositioner.ptr_->AllowNextWindowPosChange)(
            spTabletModePositioner.ptr_,
            spView.ptr_,
            &v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTabletModePositioner);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
}
