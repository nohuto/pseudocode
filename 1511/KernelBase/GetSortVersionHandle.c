/*
 * XREFs of GetSortVersionHandle @ 0x180037F34
 * Callers:
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x180038014 (GetSortVersionDllTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x180038044 (CreateSortVersionDllTableEntry.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     CleanupSortVersionDllTableEntry @ 0x180078154 (CleanupSortVersionDllTableEntry.c)
 */

__int64 __fastcall GetSortVersionHandle(__int64 a1, __int64 a2)
{
  __int64 SortVersionDllTableEntry; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // ecx
  _QWORD *v8; // rax

  SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
  if ( SortVersionDllTableEntry )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(SortVersionDllTableEntry + 16))(a1, a2, 0LL);
  v5 = CreateSortVersionDllTableEntry();
  if ( !v5 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v6 = GetSortVersionDllTableEntry(a2);
  if ( v6 )
  {
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    CleanupSortVersionDllTableEntry(v5);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v6 + 16))(a1, a2, 0LL);
  }
  v7 = 0;
  v8 = g_pSortVersionDlls;
  while ( *v8 )
  {
    ++v7;
    if ( (__int64)++v8 >= (__int64)&IoStatusRegChange )
      goto LABEL_7;
  }
  g_pSortVersionDlls[v7] = v5;
LABEL_7:
  if ( v7 == 10 )
  {
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    CleanupSortVersionDllTableEntry(v5);
    return 0LL;
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v5 + 16))(a1, a2, 0LL);
}
