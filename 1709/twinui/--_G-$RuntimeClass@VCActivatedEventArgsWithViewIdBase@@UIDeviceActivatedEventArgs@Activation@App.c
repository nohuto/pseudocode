/*
 * XREFs of ??_G?$RuntimeClass@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801B8460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801B8330 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivated_ea_1801B8330.c)
 */

Microsoft::WRL::RuntimeClass<CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs> *__fastcall Microsoft::WRL::RuntimeClass<CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::`scalar deleting destructor'(
        Microsoft::WRL::RuntimeClass<CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs> *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
