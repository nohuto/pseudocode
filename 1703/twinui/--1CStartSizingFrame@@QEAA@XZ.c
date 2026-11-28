/*
 * XREFs of ??1CStartSizingFrame@@QEAA@XZ @ 0x18025FE58
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$18 @ 0x18013BC52 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$18.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$18 @ 0x18025FE43 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$18.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStartSizingFrame::~CStartSizingFrame(CStartSizingFrame *this)
{
  IDXGIDevice1 *ptr; // rcx
  IDCompositionDesktopDevicePartner3 *v3; // rcx

  DeleteCriticalSection(&this->m_dCompCritSec.cs_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundSurface);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompRootVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompTarget);
  ptr = this->m_dXGIDevice.ptr_;
  if ( ptr )
  {
    this->m_dXGIDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_dCompDevice.ptr_;
  if ( v3 )
  {
    this->m_dCompDevice.ptr_ = 0LL;
    v3->Release(v3);
  }
}
