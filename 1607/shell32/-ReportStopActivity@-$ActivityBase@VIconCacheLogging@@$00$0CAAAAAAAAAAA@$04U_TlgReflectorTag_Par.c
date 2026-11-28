/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C5208
 * Callers:
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C52E8 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C5404 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        IconCacheTelemetry::LoadCache *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)IconCacheTelemetry::LoadCache::StopActivity )
  {
    IconCacheTelemetry::LoadCache::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)IconCacheTelemetry::InitializeCache::StopActivity )
  {
    IconCacheTelemetry::InitializeCache::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
