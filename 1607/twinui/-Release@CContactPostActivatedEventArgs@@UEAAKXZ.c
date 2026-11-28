/*
 * XREFs of ?Release@CContactPostActivatedEventArgs@@UEAAKXZ @ 0x180339370
 * Callers:
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAKXZ @ 0x1801DC760 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ @ 0x1801DC770 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ @ 0x1801DC780 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ @ 0x1801DC790 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WHA@EAAKXZ @ 0x1801DC7A0 (-Release@CContactCallActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCI@EAAKXZ @ 0x1801E07C0 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x1801E07D0 (-Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x1801E07E0 (-Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPostActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
