/*
 * XREFs of ??$Start@$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDE0
 * Callers:
 *     ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180422980 (-_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420718 (-StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::ViewChangeActivity *__fastcall MSAWindowManagerTelemetry::ViewChangeActivity::Start<>(
        MSAWindowManagerTelemetry::ViewChangeActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ViewChangeActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::ViewChangeActivity::`vftable';
  MSAWindowManagerTelemetry::ViewChangeActivity::StartActivity(this);
  return this;
}
