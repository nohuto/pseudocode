/*
 * XREFs of WPP_SF_D @ 0x1C0035F7C
 * Callers:
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C003E42C (NtfsBugcheckExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           0LL);
}
