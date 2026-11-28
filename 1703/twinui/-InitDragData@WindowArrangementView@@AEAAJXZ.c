/*
 * XREFs of ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x18046803C
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18046864C (-InitView@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x18046F5F0 (-DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE4A4 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDragData(WindowArrangementView *this)
{
  WindowArrangementViewDragData::DragDataFlags v2; // edi
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  int winArranging; // [rsp+30h] [rbp-48h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v2 = this->m_layout.ptr_->GetItemCountOfType(this->m_layout.ptr_, ALIT_APP) < 2;
  if ( SystemParametersInfoW(0x82u, 0, &winArranging, 0) && !winArranging
    || this->m_mode == SWAVM_FULLSCREENMODE
    || (this->m_layout.ptr_->GetLayoutEnv(this->m_layout.ptr_, &layoutEnv),
        ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(&layoutEnv) == 1) )
  {
    v2 |= 4u;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dragData);
  Instance = DragData_CreateInstance(
               this->_spunkSite.ptr_,
               this->m_layout.ptr_,
               this->m_dragView.ptr_,
               v2,
               &GUID_37174fc0_9131_4a7e_a52f_f91d0258105f,
               (void **)&this->m_dragData.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3ECu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      Instance);
  return v4;
}
