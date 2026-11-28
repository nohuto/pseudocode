/*
 * XREFs of ??1RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804AF640
 * Callers:
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804B0968 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A9CCC (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::~RestoreIconLayoutActivity(
        DesktopIconLayoutTelemetry::RestoreIconLayoutActivity *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
