/*
 * XREFs of ??$Start@AEAU_GUID@@@DragCancel@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@@Z @ 0x18029A094
 * Callers:
 *     ?DragCancel@CAppViewManager@@UEAAJU_GUID@@@Z @ 0x18029B8C0 (-DragCancel@CAppViewManager@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DragCancel@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@@Z @ 0x18029D488 (-StartActivity@DragCancel@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@@Z.c)
 */

CAppViewManagerTelemetry::DragCancel *__fastcall CAppViewManagerTelemetry::DragCancel::Start<_GUID &>(
        CAppViewManagerTelemetry::DragCancel *this,
        struct _GUID *a2)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DragCancel");
  *(_QWORD *)this = &CAppViewManagerTelemetry::DragCancel::`vftable';
  CAppViewManagerTelemetry::DragCancel::StartActivity(this, a2);
  return this;
}
