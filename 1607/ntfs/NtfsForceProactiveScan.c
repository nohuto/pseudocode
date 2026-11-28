/*
 * XREFs of NtfsForceProactiveScan @ 0x1C0187544
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01889CC (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01895D0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C0189EB4 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0185D34 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C0188B74 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C0189C94 (NtfsTriggerProactiveScan.c)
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
