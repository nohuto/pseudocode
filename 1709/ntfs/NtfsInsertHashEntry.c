/*
 * XREFs of NtfsInsertHashEntry @ 0x1C00EA9A0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C014E76C (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C00445B8 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C00EA604 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(unsigned int *a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  unsigned int v6; // eax
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDdqZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a3 + 8),
      a3,
      a1,
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      *(_QWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 8) + 112LL);
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  if ( a1[2] == 1 )
  {
    ExReleasePushLockEx(a1 + 4, 0LL);
    ExAcquirePushLockExclusiveEx(a1 + 4, 0LL);
    if ( a1[2] == 1 )
      NtfsExpandHashTable(a1);
  }
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*a1 - 1);
  if ( v6 < a1[1] )
    v6 = v5 & (2 * *a1 - 1);
  v7 = v6 & 0x3FF;
  v8 = (unsigned __int64)v6 >> 10;
  v9 = 16 * v7;
  ExAcquirePushLockExclusiveEx(16 * v7 + *(_QWORD *)&a1[2 * v8 + 6] + 8LL, 0LL);
  v7 *= 2LL;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a1[2 * v8 + 6] + 8 * v7);
  *(_QWORD *)(*(_QWORD *)&a1[2 * v8 + 6] + 8 * v7) = a3;
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * v8 + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
