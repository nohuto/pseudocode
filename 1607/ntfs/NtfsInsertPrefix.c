/*
 * XREFs of NtfsInsertPrefix @ 0x1C00D9F58
 * Callers:
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsInsertNameLink @ 0x1C00D9FC8 (NtfsInsertNameLink.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, char a2)
{
  int v4; // eax

  FsRtlAcquireHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL, *(_QWORD *)(a1 + 24) + 144LL);
  v4 = *(_DWORD *)(a1 + 4);
  if ( (a2 & 0x20) != 0 )
  {
    if ( (v4 & 8) == 0 && (unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 624LL, a1 + 64) )
      *(_DWORD *)(a1 + 4) |= 8u;
  }
  else if ( (v4 & 4) == 0 )
  {
    if ( !(unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 616LL, a1 + 104) )
      KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 4) |= 4u;
  }
  return FsRtlReleaseHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL, *(_QWORD *)(a1 + 24) + 144LL);
}
