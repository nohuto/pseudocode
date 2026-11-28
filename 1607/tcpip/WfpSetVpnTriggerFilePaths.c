/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C014BEE8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C001C5A0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableCreate @ 0x1C009DFE8 (WfpHashtableCreate.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C014ACEC (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C014B2C8 (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C014B3F0 (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C014B53C (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C014B74C (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C014BE94 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014DD24 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, const void **a2, _QWORD *a3, ...)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v3; // rbx
  __int64 v4; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  __int64 v6; // r12
  char v7; // r13
  __int64 v9; // rsi
  __int64 v10; // r13
  void **v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  _DWORD *v17; // rax
  unsigned int v18; // r15d
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // r15
  __int64 v22; // rdi
  void *v24; // [rsp+20h] [rbp-20h] BYREF
  void *v25; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v26[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+98h] [rbp+58h] BYREF

  va_start(va, a3);
  v3 = 0LL;
  v4 = (unsigned int)a1;
  v25 = 0LL;
  v5 = 0LL;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v24 = 0LL;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v9 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_28;
  }
  v9 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v24);
  if ( v9 )
  {
    v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
    goto LABEL_39;
  }
  v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
  memset(v24, 0, 8 * v4);
  v9 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( !v9 )
  {
    v5 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v9 = WfpHashtableCreate();
    if ( v9 )
      goto LABEL_34;
    v10 = MEMORY[0xFFFFF78000000008];
    v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
    if ( !(_DWORD)v4 )
    {
LABEL_13:
      WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      v5 = HashTable;
      v18 = 0;
      if ( (_DWORD)v4 )
      {
        while ( 1 )
        {
          p_Signature = (const void **)&(*v3)[1].Signature;
          if ( numFilePathTableEntries )
          {
            v20 = WfpLookupFilePathEntry(p_Signature, v26);
            if ( v20 )
            {
              LODWORD((*v3)[2].Linkage.Blink) = v20[2].Linkage.Blink;
              BYTE4(v20[2].Linkage.Blink) = 1;
              v9 = WfpCopyTriggerTimeEntryList((int **)&v20[1], (__int64)&(*v3)[1]);
              if ( v9 )
              {
                WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
                v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
                v5 = HashTable;
                goto LABEL_27;
              }
              v5 = HashTable;
            }
          }
          else
          {
            v26[0] = WfpHashFilePath((__int64)p_Signature);
          }
          (*v3)->Signature = v26[0];
          v9 = WfpHashtableInsert(v5, *v3);
          if ( v9 )
            break;
          ++v18;
          ++v3;
          if ( v18 >= (unsigned int)v4 )
          {
            v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
            goto LABEL_23;
          }
        }
        WfpRollbackFilePathTableEntries();
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        v3 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v24;
      }
      else
      {
LABEL_23:
        WfpRestructureHashtable(v5);
        v21 = filePathTable;
        numFilePathTableEntries = v4;
        filePathTable = v5;
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        if ( !v21 )
          goto LABEL_39;
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v21);
        if ( !globalTriggerCount )
          WfpVpnStartDisconnectDebounceTimer();
        WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
      }
LABEL_27:
      v7 = 1;
LABEL_28:
      if ( !v9 )
        goto LABEL_39;
      goto LABEL_34;
    }
    v11 = (void **)v24;
    while ( 1 )
    {
      v9 = WfpPoolAllocNonPaged(0x40uLL, 0x6E707641u, &v3[v6]);
      if ( v9 )
        break;
      memset(*v11, 0, 0x40uLL);
      v12 = (char *)*v11 + 24;
      v12[1] = v12;
      *v12 = v12;
      v9 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v25);
      if ( v9 )
        break;
      v13 = v25;
      memset(v25, 0, 0x20uLL);
      v13[2] = v10;
      v14 = (__int64)*v11 + 24;
      v15 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        __fastfail(3u);
      v25 = 0LL;
      *v13 = v15;
      v13[1] = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *(_QWORD *)v14 = v13;
      v9 = WfpPoolAllocNonPaged(*(unsigned int *)a2, 0x6E707641u, (_QWORD *)*v11 + 6);
      if ( v9 )
        break;
      memmove(*((void **)*v11 + 6), a2[1], *(unsigned int *)a2);
      v16 = *(_DWORD *)a2;
      v6 = (unsigned int)(v6 + 1);
      a2 += 2;
      *((_DWORD *)*v11 + 10) = v16;
      v17 = *v11++;
      v17[14] = 0;
      if ( (unsigned int)v6 >= (unsigned int)v4 )
        goto LABEL_13;
    }
    v7 = 1;
  }
  v5 = HashTable;
LABEL_34:
  if ( v5 )
  {
    if ( v7 )
      WfpHashtableDestroy(v5);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_39:
  if ( v3 )
  {
    if ( v9 && (_DWORD)v4 )
    {
      v22 = v4;
      do
      {
        if ( *v3 )
          WfpFreeFilePathEntry((void **)&(*v3)->Linkage.Flink);
        ++v3;
        --v22;
      }
      while ( v22 );
    }
    WfpPoolFree(&v24);
  }
  return (unsigned int)v9;
}
