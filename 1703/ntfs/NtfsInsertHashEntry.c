/*
 * XREFs of NtfsInsertHashEntry @ 0x1C00F0CA0
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C00EFAAC (NtfsInsertPrefixHashEntry.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C003FAB4 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C00EFF64 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(unsigned int *a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  unsigned int v6; // eax
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned __int64 v10; // r8
  __int64 v11; // rsi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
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
  v8 = 16LL * (v6 & 0x3FF);
  v9 = v6;
  ExAcquirePushLockExclusiveEx(v8 + *(_QWORD *)&a1[2 * v7 + 6] + 8LL, 0LL);
  v10 = (unsigned __int64)v9 >> 10;
  v11 = 2LL * (v9 & 0x3FF);
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 8 * v11);
  *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 8 * v11) = a3;
  ExReleasePushLockEx(v8 + 8 + *(_QWORD *)&a1[2 * v7 + 6], 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
