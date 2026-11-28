/*
 * XREFs of NtfsReleaseVolumeCorruption @ 0x1C00360D8
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseVolumeCorruption(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 6824));
}
