/*
 * XREFs of ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1800C9AD4
 * Callers:
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::__lambda_6175e87fa178b2ae2c0b636abea7d3fd_ @ 0x1800C977C (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--__lambda_6175e87fa178b2ae2c0b636abea7d3fd_.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180111F30 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$1 @ 0x1801F8286 (_CSingleViewShellExperience--Launch_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180112EE8 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall SingleViewExperienceTelemetry::Launch::~Launch(SingleViewExperienceTelemetry::Launch *this)
{
  *(_QWORD *)this = &SingleViewExperienceTelemetry::Launch::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
