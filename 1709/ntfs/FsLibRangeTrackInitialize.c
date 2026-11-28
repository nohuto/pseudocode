/*
 * XREFs of FsLibRangeTrackInitialize @ 0x1C02272B0
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C011251C (NtfsUsnTrackRanges.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C014BB34 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C0227984 (FsLibRangeTrackPromoteChunkSize.c)
 *     FsLibRangeTrackReset @ 0x1C0227BD0 (FsLibRangeTrackReset.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall FsLibRangeTrackInitialize(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rcx
  __int64 result; // rax

  memset(a2, 0, 0x48uLL);
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = a3;
  if ( !a3 || (a3 & 0x3FFF) != 0 )
    *(_QWORD *)(a1 + 8) = 0x4000LL;
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 40) = 0xFFFFFFFF * v6;
  *(_QWORD *)(a1 + 24) = v6 - 1;
  result = ~(v6 - 1);
  *(_QWORD *)(a1 + 32) = result;
  if ( v6 > 1 )
  {
    result = 0LL;
    do
    {
      ++result;
      v6 >>= 1;
    }
    while ( v6 > 1 );
    *(_QWORD *)(a1 + 16) = result;
  }
  *a2 = 0LL;
  a2[1] = -1LL;
  return result;
}
