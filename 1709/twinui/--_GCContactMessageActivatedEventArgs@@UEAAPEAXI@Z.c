/*
 * XREFs of ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z @ 0x18021D510
 * Callers:
 *     ??_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x180102B40 (--_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180068BF0 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021D0C0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CContactVideoCallActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::`scalar deleting destructor'(
        CContactVideoCallActivatedEventArgs *this,
        char a2)
{
  WindowsDeleteString(this->_strServiceUserId.hstr_);
  this->_strServiceUserId.hstr_ = 0LL;
  WindowsDeleteString(this->_strServiceId.hstr_);
  this->_strServiceId.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&this->_gpContact);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>);
  CThreadRefTaker::~CThreadRefTaker((CSTARequiringThreadRefTaker *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
