/*
 * XREFs of ?ClearDCompResources@CStartSizingFrame@@AEAAXXZ @ 0x180016350
 * Callers:
 *     ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x1800163A8 (-ReleaseResources@CStartSizingFrame@@QEAAXXZ.c)
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x1801892B4 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStartSizingFrame::ClearDCompResources(CStartSizingFrame *this)
{
  IDCompositionDesktopDevicePartner3 *ptr; // rcx
  IDXGIDevice1 *v3; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompRootVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompTarget);
  ptr = this->m_dCompDevice.ptr_;
  if ( ptr )
  {
    this->m_dCompDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_dXGIDevice.ptr_;
  if ( v3 )
  {
    this->m_dXGIDevice.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundSurface);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundVisual);
}
