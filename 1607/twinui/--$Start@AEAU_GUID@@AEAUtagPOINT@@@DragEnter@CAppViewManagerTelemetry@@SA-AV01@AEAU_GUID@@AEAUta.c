/*
 * XREFs of ??$Start@AEAU_GUID@@AEAUtagPOINT@@@DragEnter@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAUtagPOINT@@@Z @ 0x18029A18C
 * Callers:
 *     ?DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z @ 0x18029BCD0 (-DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DragEnter@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x18029D774 (-StartActivity@DragEnter@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z.c)
 */

CAppViewManagerTelemetry::DragEnter *__fastcall CAppViewManagerTelemetry::DragEnter::Start<_GUID &,tagPOINT &>(
        CAppViewManagerTelemetry::DragEnter *this,
        struct _GUID *a2,
        struct tagPOINT *a3)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DragEnter");
  *(_QWORD *)this = &CAppViewManagerTelemetry::DragEnter::`vftable';
  CAppViewManagerTelemetry::DragEnter::StartActivity(this, a2, a3);
  return this;
}
