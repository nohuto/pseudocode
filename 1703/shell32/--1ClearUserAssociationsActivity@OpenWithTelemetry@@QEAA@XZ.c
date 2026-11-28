/*
 * XREFs of ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x180249A4C
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180249CC0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A751C (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(
        OpenWithTelemetry::ClearUserAssociationsActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
