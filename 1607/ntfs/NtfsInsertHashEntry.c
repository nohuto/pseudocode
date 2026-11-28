/*
 * XREFs of NtfsInsertHashEntry @ 0x1C00DA0C0
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C00D81B8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C003CAAC (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C00DAECC (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // rdi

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
      *(_QWORD *)(a3 + 8) + 104LL);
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
  v7 = (unsigned __int64)v6 >> 10;
  v8 = v6 & 0x3FF;
  v9 = 16LL * (v6 & 0x3FF);
  v10 = v6 >> 10;
  ExAcquirePushLockExclusiveEx(v9 + *(_QWORD *)&a1[2 * v7 + 6] + 8LL, 0LL);
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 16LL * v8);
  *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 16LL * v8) = a3;
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * v7 + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
