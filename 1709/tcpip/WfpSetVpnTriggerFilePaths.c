/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C0155A78
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009AEA0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableCreate @ 0x1C00B0620 (WfpHashtableCreate.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C01547C8 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C0154DBC (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C0154EEC (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C0155050 (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C015528C (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C0155A1C (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r15
  char v6; // si
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned int v16; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v17; // rsi
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rsi
  PNDIS_RW_LOCK_EX *v21; // rcx
  void ***v22; // rbx
  __int64 v23; // rsi
  void *v25; // [rsp+20h] [rbp-20h] BYREF
  void *v26; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v27[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+98h] [rbp+58h] BYREF

  va_start(va, a3);
  v3 = 0LL;
  v4 = (unsigned int)a1;
  v26 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  v6 = 0;
  *a3 = 0LL;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_28;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v25);
  if ( v8 )
    goto LABEL_38;
  memset(v25, 0, 8 * v4);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( !v8 )
  {
    v3 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v8 = WfpHashtableCreate();
    if ( v8 )
      goto LABEL_34;
    v9 = MEMORY[0xFFFFF78000000008];
    if ( !(_DWORD)v4 )
    {
LABEL_12:
      WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      v3 = HashTable;
      v16 = 0;
      if ( (_DWORD)v4 )
      {
        v17 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v25;
        while ( 1 )
        {
          p_Signature = (const void **)&(*v17)[1].Signature;
          if ( numFilePathTableEntries )
          {
            v19 = WfpLookupFilePathEntry(p_Signature, v27);
            if ( v19 )
            {
              LODWORD((*v17)[2].Linkage.Blink) = v19[2].Linkage.Blink;
              BYTE4(v19[2].Linkage.Blink) = 1;
              v8 = WfpCopyTriggerTimeEntryList((int **)&v19[1], (__int64)&(*v17)[1]);
              if ( v8 )
              {
                WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
                v3 = HashTable;
                goto LABEL_27;
              }
              v3 = HashTable;
            }
          }
          else
          {
            v27[0] = WfpHashFilePath((__int64)p_Signature);
          }
          (*v17)->Signature = v27[0];
          v8 = WfpHashtableInsert(v3, *v17);
          if ( v8 )
            break;
          ++v16;
          ++v17;
          if ( v16 >= (unsigned int)v4 )
            goto LABEL_22;
        }
        WfpRollbackFilePathTableEntries();
        v21 = &filePathTableLock;
      }
      else
      {
LABEL_22:
        WfpRestructureHashtable(v3);
        v20 = filePathTable;
        numFilePathTableEntries = v4;
        filePathTable = v3;
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        if ( !v20 )
          goto LABEL_38;
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v20);
        if ( !globalTriggerCount )
          WfpVpnStartDisconnectDebounceTimer();
        v21 = &vpnTriggerLock;
      }
      WfpReleaseFastWriteLock(v21, (struct _LOCK_STATE_EX *)va);
LABEL_27:
      v6 = 1;
LABEL_28:
      if ( !v8 )
        goto LABEL_38;
      goto LABEL_34;
    }
    while ( 1 )
    {
      v10 = (char *)v25 + 8 * v5;
      v8 = WfpPoolAllocNonPaged(0x40uLL, 0x6E707641u, v10);
      if ( v8 )
        break;
      memset((void *)*v10, 0, 0x40uLL);
      v11 = (_QWORD *)(*v10 + 24LL);
      v11[1] = v11;
      *v11 = v11;
      v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v26);
      if ( v8 )
        break;
      v12 = v26;
      memset(v26, 0, 0x20uLL);
      v12[2] = v9;
      v13 = *v10 + 24LL;
      v14 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
        __fastfail(3u);
      v26 = 0LL;
      *v12 = v14;
      v12[1] = v13;
      *(_QWORD *)(v14 + 8) = v12;
      *(_QWORD *)v13 = v12;
      v15 = 16LL * (unsigned int)v5;
      v8 = WfpPoolAllocNonPaged(*(unsigned int *)(v15 + a2), 0x6E707641u, (_QWORD *)(*v10 + 48LL));
      if ( v8 )
        break;
      memmove(*(void **)(*v10 + 48LL), *(const void **)(v15 + a2 + 8), *(unsigned int *)(v15 + a2));
      v5 = (unsigned int)(v5 + 1);
      *(_DWORD *)(*v10 + 40LL) = *(_DWORD *)(v15 + a2);
      *(_DWORD *)(*v10 + 56LL) = 0;
      if ( (unsigned int)v5 >= (unsigned int)v4 )
        goto LABEL_12;
    }
    v6 = 1;
  }
  v3 = HashTable;
LABEL_34:
  if ( v3 )
  {
    if ( v6 )
      WfpHashtableDestroy(v3);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_38:
  v22 = (void ***)v25;
  if ( v25 )
  {
    if ( v8 && (_DWORD)v4 )
    {
      v23 = v4;
      do
      {
        if ( *v22 )
          WfpFreeFilePathEntry(*v22);
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    WfpPoolFree(&v25);
  }
  return (unsigned int)v8;
}
