/*
 * XREFs of ??_EDesktopAppXActivator@@UEAAPEAXI@Z @ 0x180072A70
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005E490 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

DesktopAppXActivator *__fastcall DesktopAppXActivator::`vector deleting destructor'(
        DesktopAppXActivator *this,
        char a2)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
