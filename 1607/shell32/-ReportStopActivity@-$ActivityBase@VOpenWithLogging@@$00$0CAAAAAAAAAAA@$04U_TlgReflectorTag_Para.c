/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C4AB8
 * Callers:
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4CA8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        OpenWithTelemetry::DefaultAssociationsOnLoad *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity )
  {
    OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)OpenWithTelemetry::OpenWithMenuQueryContextMenu::StopActivity )
  {
    OpenWithTelemetry::OpenWithMenuQueryContextMenu::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
