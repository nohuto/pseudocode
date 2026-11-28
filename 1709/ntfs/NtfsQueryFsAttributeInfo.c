/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C0117F60
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2360146LL);
    v3 = *a3;
  }
  else
  {
    v7 = 0;
  }
  *a2 = 29622799;
  v8 = *a2;
  if ( (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
    v8 = 29622815;
  *a2 = v8;
  if ( (*(_DWORD *)(a1 + 24) & 0x40000) != 0 )
    *a2 |= 0x20000000u;
  if ( *(_BYTE *)(a1 + 842) >= 3u && (dword_1C00841F0 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
    *a2 |= 0x200000u;
  if ( *(_QWORD *)(a1 + 136) )
    *a2 |= 0x20u;
  if ( *(_QWORD *)(a1 + 160) )
    *a2 |= 0x10000u;
  if ( *(_BYTE *)(a1 + 842) >= 2u && (dword_1C00841F0 & 0x80u) != 0 && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
    *a2 |= 0x20000u;
  if ( *(_QWORD *)(a1 + 152) )
    *a2 |= 0x80u;
  if ( *(_BYTE *)(a1 + 842) >= 2u && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
    *a2 |= 0x40u;
  if ( *(_BYTE *)(a1 + 842) >= 2u )
    *a2 |= 0x2000000u;
  if ( !*(_BYTE *)(a1 + 840) )
    *a2 &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
    *a2 |= 0x80000u;
  if ( *(_QWORD *)(a1 + 192) )
    *a2 |= 0x400u;
  a2[1] = 255;
  a2[2] = v3;
  memmove(a2 + 3, L"NTFS", v3);
  *a3 -= v3;
  return v7;
}
