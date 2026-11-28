/*
 * XREFs of NtOfsMarkFileModified @ 0x1C020C7D0
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C003C8D8 (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C0212664 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // r8

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  NtfsReleaseFcb(a1, a2, v7);
}
