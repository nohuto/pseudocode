/*
 * XREFs of ?IsThrottleNeededAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@N@Z @ 0x180040598
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

char __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtEventStore(__int64 a1, char a2, double a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // r8
  __int64 v6; // rcx

  v4 = 2616LL * a2;
  v5 = *(unsigned __int16 *)(v4 + a1 + 2672);
  v6 = *(_QWORD *)(v4 + a1 + 2648);
  if ( a3 >= *(double *)(v6 + 8 * v5) )
  {
    if ( v5 < ((__int64)(*(_QWORD *)(v4 + a1 + 2656) - *(_QWORD *)(v4 + a1 + 2648)) >> 3) - 1 )
      *(_WORD *)(v4 + a1 + 2672) = v5 + 1;
    return 1;
  }
  else
  {
    if ( (unsigned __int16)v5 > 1u && *(double *)(v6 + 8LL * ((int)v5 - 2)) > a3 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 11LL, 2000LL);
      --*(_WORD *)(v4 + a1 + 2672);
    }
    return 0;
  }
}
