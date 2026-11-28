/*
 * XREFs of ??$Start@AEAU_GUID@@AEAUtagPOINT@@@DragComplete@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAUtagPOINT@@@Z @ 0x18029A134
 * Callers:
 *     ?DragComplete@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z @ 0x18029B970 (-DragComplete@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DragComplete@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x18029D5EC (-StartActivity@DragComplete@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z.c)
 */

CAppViewManagerTelemetry::DragComplete *__fastcall CAppViewManagerTelemetry::DragComplete::Start<_GUID &,tagPOINT &>(
        CAppViewManagerTelemetry::DragComplete *this,
        struct _GUID *a2,
        struct tagPOINT *a3)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DragComplete");
  *(_QWORD *)this = &CAppViewManagerTelemetry::DragComplete::`vftable';
  CAppViewManagerTelemetry::DragComplete::StartActivity(this, a2, a3);
  return this;
}
