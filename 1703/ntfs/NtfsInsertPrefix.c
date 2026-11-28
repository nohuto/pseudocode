/*
 * XREFs of NtfsInsertPrefix @ 0x1C00F0DD4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 * Callees:
 *     NtfsInsertNameLink @ 0x1C00F0E4C (NtfsInsertNameLink.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, char a2, __int64 a3)
{
  int v5; // eax

  FsRtlAcquireHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL, *(_QWORD *)(a1 + 24) + 144LL, a3);
  v5 = *(_DWORD *)(a1 + 4);
  if ( (a2 & 0x20) != 0 )
  {
    if ( (v5 & 8) == 0 && (unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 624LL, a1 + 64) )
      *(_DWORD *)(a1 + 4) |= 8u;
  }
  else if ( (v5 & 4) == 0 )
  {
    if ( !(unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 616LL, a1 + 104) )
      KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 4) |= 4u;
  }
  return FsRtlReleaseHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL, *(_QWORD *)(a1 + 24) + 144LL);
}
