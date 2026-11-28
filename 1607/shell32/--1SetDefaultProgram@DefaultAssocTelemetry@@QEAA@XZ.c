/*
 * XREFs of ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802EF120
 * Callers:
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EF7DC (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram(
        DefaultAssocTelemetry::SetDefaultProgram *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
