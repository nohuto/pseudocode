/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithGITSite@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180030C80
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@VCWRLObjectWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030B70 (-Release@-$RuntimeClass@U-$InterfaceList@UILaunchTargetMonitor@@U-$InterfaceList@UIServiceProvid.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800566BC (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

CLaunchToMonitor *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CLaunchToMonitor *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::Nil>,1,1>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
