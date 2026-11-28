/*
 * XREFs of ??$Start@AEAU_GUID@@AEAUtagPOINT@@@DragLeave@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAUtagPOINT@@@Z @ 0x18029A1E4
 * Callers:
 *     ?DragLeave@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z @ 0x18029C310 (-DragLeave@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DragLeave@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x18029D8FC (-StartActivity@DragLeave@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z.c)
 */

CAppViewManagerTelemetry::DragLeave *__fastcall CAppViewManagerTelemetry::DragLeave::Start<_GUID &,tagPOINT &>(
        CAppViewManagerTelemetry::DragLeave *this,
        struct _GUID *a2,
        struct tagPOINT *a3)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DragLeave");
  *(_QWORD *)this = &CAppViewManagerTelemetry::DragLeave::`vftable';
  CAppViewManagerTelemetry::DragLeave::StartActivity(this, a2, a3);
  return this;
}
