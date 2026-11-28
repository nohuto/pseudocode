/*
 * XREFs of ??$Start@AEAU_GUID@@AEAPEAUHWND__@@@WindowProvided@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAPEAUHWND__@@@Z @ 0x18029A0DC
 * Callers:
 *     ?WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z @ 0x1802A0D10 (-WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@WindowProvided@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@PEAUHWND__@@@Z @ 0x18029E100 (-StartActivity@WindowProvided@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@PEAUHWND__@@@Z.c)
 */

CAppViewManagerTelemetry::WindowProvided *__fastcall CAppViewManagerTelemetry::WindowProvided::Start<_GUID &,HWND__ * &>(
        CAppViewManagerTelemetry::WindowProvided *this,
        struct _GUID *a2,
        HWND *a3)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"WindowProvided");
  *(_QWORD *)this = &CAppViewManagerTelemetry::WindowProvided::`vftable';
  CAppViewManagerTelemetry::WindowProvided::StartActivity(this, a2, *a3);
  return this;
}
