/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000A420
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x1800265F0 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180026460 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180086480 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(CTaskbarInvoker *this, tagPOINT __formal, bool fSimulate)
{
  IImmersiveMonitor *v5; // rdx
  EDGEUI_TRAYSTUCKPLACE *p_trayStuckPlace; // rdx
  HRESULT (__fastcall *GetTrayStuckPlace)(IEdgeUiManager *, EDGEUI_TRAYSTUCKPLACE *); // rax
  HWND__ *TrayWindowForMonitor; // rax
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+30h] [rbp+8h] BYREF
  ZBID zbid; // [rsp+40h] [rbp+18h] BYREF

  spEdgeUi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         (void **)&spEdgeUi.ptr_) >= 0 )
  {
    p_trayStuckPlace = &this->_trayStuckPlace;
    GetTrayStuckPlace = spEdgeUi.ptr_->GetTrayStuckPlace;
    if ( (char *)GetTrayStuckPlace == (char *)CEdgeUiManager::GetTrayStuckPlace )
      CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)spEdgeUi.ptr_, p_trayStuckPlace);
    else
      GetTrayStuckPlace(spEdgeUi.ptr_, p_trayStuckPlace);
  }
  if ( fSimulate )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, v5);
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &zbid) && zbid != ZBID_DESKTOP )
      {
        this->_fHasInvoked = 1;
        this->_fSimulate = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
  return 0LL;
}
