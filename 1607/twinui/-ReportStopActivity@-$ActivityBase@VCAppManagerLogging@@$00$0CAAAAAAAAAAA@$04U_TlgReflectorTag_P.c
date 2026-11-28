/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800BE1CC
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x1800BB780 (-ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPD.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        CFramePresentationTelemetry::ReconcileApplicationViewState *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)CFramePresentationTelemetry::ReconcileApplicationViewState::StopActivity )
  {
    CFramePresentationTelemetry::ReconcileApplicationViewState::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CImmersiveAppTelemetry::SetViewPosition::StopActivity )
  {
    CImmersiveAppTelemetry::SetViewPosition::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CImmersiveAppTelemetry::GetWindowAndPrepareForActivation::StopActivity )
  {
    CImmersiveAppTelemetry::GetWindowAndPrepareForActivation::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CFramePresentationTelemetry::Initialization::StopActivity )
  {
    CFramePresentationTelemetry::Initialization::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CAppManagerTelemetry::LoadQuirksForPackage::StopActivity )
  {
    CAppManagerTelemetry::LoadQuirksForPackage::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
