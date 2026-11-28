/*
 * XREFs of ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D80C
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A03C0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     _CInputDialExperienceManager::PopulateMenu_::_1_::dtor$0 @ 0x1802A05F0 (_CInputDialExperienceManager--PopulateMenu_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800929E4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity(
        InputDial::InputDialTelemetry::PopulateMenuActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::PopulateMenuActivity_vtbl *)InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
