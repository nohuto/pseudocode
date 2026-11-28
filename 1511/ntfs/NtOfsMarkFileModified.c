/*
 * XREFs of NtOfsMarkFileModified @ 0x1C01EAD9C
 * Callers:
 *     EfsDeleteEfsData @ 0x1C01EF9B8 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C01EFA9C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x40000u, 0, 0LL, 0LL, 0LL);
  NtfsReleaseFcb(a1, a2);
}
