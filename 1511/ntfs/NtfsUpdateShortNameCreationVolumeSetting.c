/*
 * XREFs of NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01AD7F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01081B0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsGetVolumeInformation @ 0x1C0121F7C (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsUpdateShortNameCreationVolumeSetting(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int16 v5; // r9
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4) & 0x8000821;
  v7 = 0;
  if ( v2 == 1 )
  {
    NtfsGetVolumeInformation(a1, a2, 0LL, &v7);
    NtfsSetVcbShortNameCreationFlag(a2, (v7 & 0x80) != 0);
    if ( v5 )
      FsRtlDeleteTunnelCache((TUNNEL *)(a2 + 4664));
  }
  return NtfsPurgeFileRecordCache(a1);
}
