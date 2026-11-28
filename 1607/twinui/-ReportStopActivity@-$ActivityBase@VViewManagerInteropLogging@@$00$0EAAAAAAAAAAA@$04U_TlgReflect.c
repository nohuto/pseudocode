/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800D755C
 * Callers:
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D76A0 (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7740 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        ViewManagerInteropTelemetry::OnConnected *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)ViewManagerInteropTelemetry::OnConnected::StopActivity )
  {
    ViewManagerInteropTelemetry::OnConnected::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)ViewManagerInteropTelemetry::ConnectToViewManager::StopActivity )
  {
    ViewManagerInteropTelemetry::ConnectToViewManager::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
