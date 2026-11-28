/*
 * XREFs of ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801898B0
 * Callers:
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800FE710 (--_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180068BF0 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021D0C0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&this->_gpAgileReplaceOperation);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>);
  CThreadRefTaker::~CThreadRefTaker((CSTARequiringThreadRefTaker *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
