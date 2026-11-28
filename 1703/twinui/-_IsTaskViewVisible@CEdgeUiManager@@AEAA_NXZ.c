/*
 * XREFs of ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180251070
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000945C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CEdgeUiManager::_IsTaskViewVisible(CEdgeUiManager *this)
{
  bool v2; // di
  int Service; // eax
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> spMtvVisibilityService; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  spMtvVisibilityService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&spMtvVisibilityService);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              (void **)&spMtvVisibilityService.ptr_);
  if ( Service >= 0 )
  {
    Service = spMtvVisibilityService.ptr_->IsViewVisible(
                spMtvVisibilityService.ptr_,
                MVT_PPI_ALL_UP_VIEW|MVT_ALL_UP_VIEW,
                &visibleViews);
    if ( Service >= 0 )
    {
      v2 = visibleViews != MVT_NONE;
      goto LABEL_7;
    }
    v4 = 719;
  }
  else
  {
    v4 = 716;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v4, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
LABEL_7:
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&spMtvVisibilityService);
  return v2;
}
