/*
 * XREFs of NtOfsMarkFileModified @ 0x1C01FFC88
 * Callers:
 *     EfsDeleteEfsData @ 0x1C0206E48 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0206F2C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0207078 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x40000, 0, 0LL, 0LL, 0LL);
  NtfsReleaseFcb(a1, a2);
}
