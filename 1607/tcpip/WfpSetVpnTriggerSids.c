/*
 * XREFs of WfpSetVpnTriggerSids @ 0x1C014C664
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
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C014ACEC (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x1C014B1D8 (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x1C014B3B8 (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x1C014B50C (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x1C014B6C4 (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C014BE40 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014DD24 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r14
  unsigned int v5; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rdi
  char v8; // r13
  __int64 v9; // rsi
  __int64 v10; // r13
  void **v11; // rdi
  __int64 v12; // r12
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  PSID v17; // r13
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  _DWORD *v20; // rax
  unsigned int v21; // r15d
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  _RTL_DYNAMIC_HASH_TABLE *v24; // r15
  __int64 v25; // rdi
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-30h] BYREF
  void *v28; // [rsp+28h] [rbp-28h] BYREF
  void *v29; // [rsp+30h] [rbp-20h] BYREF
  PSID DestinationSid; // [rsp+38h] [rbp-18h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h] BYREF
  __int64 v32; // [rsp+48h] [rbp-8h]
  ULONG DestinationSidLength; // [rsp+A0h] [rbp+50h]
  va_list va; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va, a3);
  v3 = (unsigned int)a1;
  v28 = 0LL;
  DestinationSid = 0LL;
  v5 = 0;
  HashTable = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  *a3 = 0LL;
  v8 = 0;
  if ( !(_DWORD)a1 )
  {
    v9 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_31;
  }
  v9 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v28);
  if ( v9 )
  {
    v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
    goto LABEL_42;
  }
  v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
  memset(v28, 0, 8 * v3);
  v9 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( v9 )
  {
LABEL_36:
    v7 = HashTable;
  }
  else
  {
    v7 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v9 = WfpHashtableCreate();
    if ( !v9 )
    {
      v10 = MEMORY[0xFFFFF78000000008];
      v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
      v32 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v3 )
      {
        v11 = (void **)v28;
        v12 = a2 - (_QWORD)v28;
        while ( 1 )
        {
          v9 = WfpPoolAllocNonPaged(0x38uLL, 0x6E707641u, &v6[v5]);
          if ( v9 )
            goto LABEL_35;
          memset(*v11, 0, 0x38uLL);
          v13 = (char *)*v11 + 24;
          v13[1] = v13;
          *v13 = v13;
          v9 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v29);
          if ( v9 )
            goto LABEL_35;
          v14 = v29;
          memset(v29, 0, 0x20uLL);
          v14[2] = v10;
          v15 = (__int64)*v11 + 24;
          v16 = *(_QWORD *)v15;
          if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
            __fastfail(3u);
          v29 = 0LL;
          *v14 = v16;
          v14[1] = v15;
          *(_QWORD *)(v16 + 8) = v14;
          *(_QWORD *)v15 = v14;
          DestinationSidLength = RtlLengthSid(*(void **)((char *)v11 + v12));
          v9 = WfpPoolAllocNonPaged(DestinationSidLength, 0x6E707641u, &DestinationSid);
          if ( v9 )
          {
LABEL_35:
            v8 = 1;
            goto LABEL_36;
          }
          v17 = DestinationSid;
          v18 = RtlCopySid(DestinationSidLength, DestinationSid, *(void **)((char *)v11 + v12));
          if ( v18 < 0 )
            break;
          ++v5;
          *((_QWORD *)*v11 + 5) = v17;
          v20 = *v11++;
          v10 = v32;
          v20[12] = 0;
          if ( v5 >= (unsigned int)v3 )
            goto LABEL_14;
        }
        v9 = WfpReportSysErrorAsNtStatus(v19, (int)"WfpSetVpnTriggerSids", v18);
LABEL_20:
        v7 = HashTable;
      }
      else
      {
LABEL_14:
        WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
        v7 = HashTable;
        v21 = 0;
        if ( (_DWORD)v3 )
        {
          while ( 1 )
          {
            Signature = (void *)(*v6)[1].Signature;
            if ( numAppSidTableEntries )
            {
              v23 = WfpLookupAppSidEntry(Signature, (ULONG_PTR *)&v31);
              if ( v23 )
              {
                LODWORD((*v6)[2].Linkage.Flink) = v23[2].Linkage.Flink;
                BYTE4(v23[2].Linkage.Flink) = 1;
                v9 = WfpCopyTriggerTimeEntryList((int **)&v23[1], (__int64)&(*v6)[1]);
                if ( v9 )
                {
                  WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
                  v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
                  goto LABEL_20;
                }
                v7 = HashTable;
              }
            }
            else
            {
              v31 = WfpHashAppSid(Signature);
            }
            (*v6)->Signature = v31;
            v9 = WfpHashtableInsert(v7, *v6);
            if ( v9 )
              break;
            ++v21;
            ++v6;
            if ( v21 >= (unsigned int)v3 )
            {
              v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
              goto LABEL_26;
            }
          }
          WfpRollbackAppSidTableEntries();
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
        }
        else
        {
LABEL_26:
          WfpRestructureHashtable(v7);
          v24 = appSidTable;
          numAppSidTableEntries = v3;
          appSidTable = v7;
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v24 )
            goto LABEL_42;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyAppSidTable(v24);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        }
      }
      v8 = 1;
LABEL_31:
      if ( !v9 )
        goto LABEL_42;
    }
  }
  if ( v7 )
  {
    if ( v8 )
      WfpHashtableDestroy(v7);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_42:
  if ( v6 )
  {
    if ( v9 && (_DWORD)v3 )
    {
      v25 = v3;
      do
      {
        if ( *v6 )
          WfpFreeAppSidEntry((void **)&(*v6)->Linkage.Flink);
        ++v6;
        --v25;
      }
      while ( v25 );
    }
    WfpPoolFree(&v28);
  }
  return (unsigned int)v9;
}
