/*
 * XREFs of WfpSetVpnTriggerSids @ 0x1C01561F4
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
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C01547C8 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x1C0154CC8 (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x1C0154EB0 (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x1C0155018 (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x1C01551F0 (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C01559C0 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rsi
  char v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  ULONG v15; // r12d
  PSID v16; // r15
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v20; // rsi
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  _RTL_DYNAMIC_HASH_TABLE *v23; // rsi
  PNDIS_RW_LOCK_EX *v24; // rcx
  void ***v25; // rbx
  __int64 v26; // rsi
  void *v28; // [rsp+20h] [rbp-28h] BYREF
  void *v29; // [rsp+28h] [rbp-20h] BYREF
  PSID DestinationSid; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR v31[2]; // [rsp+38h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A0h] [rbp+58h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h] BYREF

  va_start(va, a3);
  v3 = 0LL;
  v4 = (unsigned int)a1;
  v29 = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  v6 = 0;
  DestinationSid = 0LL;
  v7 = a2;
  *a3 = 0LL;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_32;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v28);
  if ( v8 )
    goto LABEL_42;
  memset(v28, 0, 8 * v4);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( v8 )
  {
LABEL_37:
    v3 = HashTable;
  }
  else
  {
    v3 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v8 = WfpHashtableCreate();
    if ( !v8 )
    {
      v9 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v4 )
      {
        while ( 1 )
        {
          v10 = (char *)v28 + 8 * v5;
          v8 = WfpPoolAllocNonPaged(0x38uLL, 0x6E707641u, v10);
          if ( v8 )
            goto LABEL_36;
          memset((void *)*v10, 0, 0x38uLL);
          v11 = (_QWORD *)(*v10 + 24LL);
          v11[1] = v11;
          *v11 = v11;
          v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v29);
          if ( v8 )
            goto LABEL_36;
          v12 = v29;
          memset(v29, 0, 0x20uLL);
          v12[2] = v9;
          v13 = *v10 + 24LL;
          v14 = *(_QWORD *)v13;
          if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
            __fastfail(3u);
          v29 = 0LL;
          *v12 = v14;
          v12[1] = v13;
          *(_QWORD *)(v14 + 8) = v12;
          *(_QWORD *)v13 = v12;
          v15 = RtlLengthSid(*(PSID *)(v7 + 8 * v5));
          v8 = WfpPoolAllocNonPaged(v15, 0x6E707641u, &DestinationSid);
          if ( v8 )
          {
LABEL_36:
            v6 = 1;
            goto LABEL_37;
          }
          v16 = DestinationSid;
          v17 = RtlCopySid(v15, DestinationSid, *(PSID *)(a2 + 8 * v5));
          if ( v17 < 0 )
            break;
          v5 = (unsigned int)(v5 + 1);
          *(_QWORD *)(*v10 + 40LL) = v16;
          *(_DWORD *)(*v10 + 48LL) = 0;
          if ( (unsigned int)v5 >= (unsigned int)v4 )
            goto LABEL_17;
          v7 = a2;
        }
        v8 = WfpReportSysErrorAsNtStatus(v18, (int)"WfpSetVpnTriggerSids", v17);
LABEL_15:
        v3 = HashTable;
      }
      else
      {
LABEL_17:
        WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
        v3 = HashTable;
        v19 = 0;
        if ( (_DWORD)v4 )
        {
          v20 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
          while ( 1 )
          {
            Signature = (void *)(*v20)[1].Signature;
            if ( numAppSidTableEntries )
            {
              v22 = WfpLookupAppSidEntry(Signature, v31);
              if ( v22 )
              {
                LODWORD((*v20)[2].Linkage.Flink) = v22[2].Linkage.Flink;
                BYTE4(v22[2].Linkage.Flink) = 1;
                v8 = WfpCopyTriggerTimeEntryList((int **)&v22[1], (__int64)&(*v20)[1]);
                if ( v8 )
                {
                  WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
                  goto LABEL_15;
                }
                v3 = HashTable;
              }
            }
            else
            {
              v31[0] = WfpHashAppSid(Signature);
            }
            (*v20)->Signature = v31[0];
            v8 = WfpHashtableInsert(v3, *v20);
            if ( v8 )
              break;
            ++v19;
            ++v20;
            if ( v19 >= (unsigned int)v4 )
              goto LABEL_26;
          }
          WfpRollbackAppSidTableEntries();
          v24 = &appSidTableLock;
        }
        else
        {
LABEL_26:
          WfpRestructureHashtable(v3);
          v23 = appSidTable;
          numAppSidTableEntries = v4;
          appSidTable = v3;
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v23 )
            goto LABEL_42;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyAppSidTable(v23);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          v24 = &vpnTriggerLock;
        }
        WfpReleaseFastWriteLock(v24, (struct _LOCK_STATE_EX *)va);
      }
      v6 = 1;
LABEL_32:
      if ( !v8 )
        goto LABEL_42;
    }
  }
  if ( v3 )
  {
    if ( v6 )
      WfpHashtableDestroy(v3);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_42:
  v25 = (void ***)v28;
  if ( v28 )
  {
    if ( v8 && (_DWORD)v4 )
    {
      v26 = v4;
      do
      {
        if ( *v25 )
          WfpFreeAppSidEntry(*v25);
        ++v25;
        --v26;
      }
      while ( v26 );
    }
    WfpPoolFree(&v28);
  }
  return (unsigned int)v8;
}
