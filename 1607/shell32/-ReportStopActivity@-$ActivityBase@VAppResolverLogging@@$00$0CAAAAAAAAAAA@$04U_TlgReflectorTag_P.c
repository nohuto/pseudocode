/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A8024
 * Callers:
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        AppResolverTelemetry::TDLLookup_InitializeWithView *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)AppResolverTelemetry::TDLLookup_InitializeWithView::StopActivity )
  {
    AppResolverTelemetry::TDLLookup_InitializeWithView::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)AppResolverTelemetry::ARCM_RefreshCache::StopActivity )
  {
    AppResolverTelemetry::ARCM_RefreshCache::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)AppResolverTelemetry::TAR_Reconcile::StopActivity )
  {
    AppResolverTelemetry::TAR_Reconcile::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)AppResolverTelemetry::ARCBuilder_ScanFoldersAndCreateNewCache::StopActivity )
  {
    AppResolverTelemetry::ARCBuilder_ScanFoldersAndCreateNewCache::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
