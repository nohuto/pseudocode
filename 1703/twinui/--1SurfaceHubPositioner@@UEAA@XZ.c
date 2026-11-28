/*
 * XREFs of ??1SurfaceHubPositioner@@UEAA@XZ @ 0x180417338
 * Callers:
 *     ??_ESurfaceHubPositioner@@UEAAPEAXI@Z @ 0x1804174DC (--_ESurfaceHubPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802003AC (--1SmartCookie@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall SurfaceHubPositioner::~SurfaceHubPositioner(SurfaceHubPositioner *this)
{
  SmartCookie::~SmartCookie(&this->m_monitorChangesCookie);
  SmartCookie::~SmartCookie(&this->m_tabletModeChangesCookie);
  SmartCookie::~SmartCookie(&this->m_applicationViewChangesCookie);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellPositionerManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletModeController);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
