/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1803F0C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x1803F0BF4 (--1ErrorToastInfo@@QEAA@XZ.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  ErrorToastInfo::~ErrorToastInfo(&this->_devicesErrorToastInfo);
  ErrorToastInfo::~ErrorToastInfo(&this->_shareErrorToastInfo);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
