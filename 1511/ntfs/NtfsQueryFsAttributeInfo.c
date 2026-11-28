/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C00EBC30
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryFsAttributeInfo(__int64 a1, int *a2, unsigned int *a3)
{
  unsigned int v3; // ebp
  unsigned int v7; // r14d
  int v8; // eax

  *a3 -= 12;
  v3 = 8;
  if ( *a3 < 8 )
  {
    v7 = -2147483643;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2360144);
    v3 = *a3;
  }
  else
  {
    v7 = 0;
  }
  *a2 = 29622287;
  v8 = *a2;
  if ( (*(_DWORD *)(a1 + 24) & 0x80000) == 0 )
    v8 = 29622303;
  *a2 = v8;
  if ( *(_BYTE *)(a1 + 786) >= 3u && (dword_1C0073F50 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x80000) == 0 )
    *a2 |= 0x200000u;
  if ( *(_QWORD *)(a1 + 136) )
    *a2 |= 0x20u;
  if ( *(_QWORD *)(a1 + 160) )
    *a2 |= 0x10000u;
  if ( *(_BYTE *)(a1 + 786) >= 2u && (dword_1C0073F50 & 0x80u) != 0 && (*(_DWORD *)(a1 + 24) & 0x80000) == 0 )
    *a2 |= 0x20000u;
  if ( *(_QWORD *)(a1 + 152) )
    *a2 |= 0x80u;
  if ( *(_BYTE *)(a1 + 786) >= 2u && (*(_DWORD *)(a1 + 24) & 0x80000) == 0 )
    *a2 |= 0x40u;
  if ( *(_BYTE *)(a1 + 786) >= 2u )
    *a2 |= 0x2000000u;
  if ( !*(_BYTE *)(a1 + 784) )
    *a2 &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
    *a2 |= 0x80000u;
  a2[1] = 255;
  a2[2] = v3;
  memmove(a2 + 3, L"NTFS", v3);
  *a3 -= v3;
  return v7;
}
