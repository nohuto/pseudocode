/*
 * XREFs of NtfsForceProactiveScan @ 0x1C01B9220
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01BA498 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01BB0E0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01BB918 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01B6844 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01B816C (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01BA648 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01BB248 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C01BB6E8 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)NtfsBuildCorruptionSimple(v9, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 64), 0LL);
  NtfsBuildCorruptionCtx_CallStack(v9, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), v9);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 64), (unsigned int)v9, a4, (__int64)v8);
}
