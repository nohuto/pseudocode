/*
 * XREFs of NtfsSetVcbDirtyFlag @ 0x1C020D520
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMarkVolumeDirty @ 0x1C01B7E1C (NtfsMarkVolumeDirty.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsForceFullChkdsk @ 0x1C01A65AC (NtfsForceFullChkdsk.c)
 */

void __fastcall NtfsSetVcbDirtyFlag(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, unsigned __int16 a6)
{
  int v6; // eax

  v6 = *(_DWORD *)(a2 + 4);
  if ( ((v6 & 8) == 0 || !*(_BYTE *)(a2 + 5624) && (a6 & 0x40) != 0) && (v6 & 0x2000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 8u);
    *(_BYTE *)(a2 + 5624) = (a6 & 0x40) != 0;
    NtfsForceFullChkdsk(a1, a5 != 0 ? 0x802 : 0, a3, a4 | 0x10000000);
    if ( a6 )
      NtfsSetVolumeInformationFlags(a1, a2, a6, a6, 0, 0LL);
  }
}
