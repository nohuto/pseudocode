/*
 * XREFs of ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1800AC97C
 * Callers:
 *     SHAppBarMessage @ 0x1800AC5B0 (SHAppBarMessage.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AC8FC (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACD1C (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar(AppBarTelemetry::AddRemoveAppBar *this)
{
  *(_QWORD *)this = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
