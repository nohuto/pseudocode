/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C0143BE8
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C01428D0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0143BB0 (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C014431C (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        int a4,
        __int64 a5,
        ULONG_PTR a6,
        _LIST_ENTRY *a7,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a8)
{
  bool v9; // zf
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // rbx
  size_t v18; // r8
  size_t v19; // r8
  __int64 v20; // rax
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK v22; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v23; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v24; // rbx
  unsigned int v25; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v26; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v27; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v30; // [rsp+70h] [rbp+30h] BYREF

  v9 = SpinLock[6] == 6;
  v30 = 0LL;
  if ( v9 && (SpinLock[8] & 0x10) == 0 || *((_QWORD *)SpinLock + 87) || (v13 = AlepInitializeProxyMapping()) == 0 )
  {
    v16 = WfpPoolAllocNonPaged(0x198uLL, 0x6C637241u, &v30);
    v15 = v16;
    if ( v16 )
    {
      v27 = v30;
    }
    else
    {
      v17 = v30;
      v18 = 16LL;
      v30[1].Signature = 0LL;
      v17[2].Linkage.Flink = 0LL;
      v17[1].Linkage.Blink = 0LL;
      if ( *Src == 23 )
        v18 = 28LL;
      memmove(&v17[2].Linkage.Blink, Src, v18);
      v19 = 16LL;
      if ( *a3 == 23 )
        v19 = 28LL;
      memmove(&v17[7].Signature, a3, v19);
      v20 = a5;
      LODWORD(v17[13].Linkage.Flink) = a4;
      v17[13].Linkage.Blink = (_LIST_ENTRY *)v20;
      v17[13].Signature = a6;
      v17[14].Linkage.Flink = a7;
      v17[15].Linkage.Blink = 0LL;
      v17[15].Signature = 0LL;
      v17[16].Linkage.Flink = 0LL;
      v17[16].Linkage.Blink = 0LL;
      v17[16].Signature = 0LL;
      v17[15].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)SpinLock + 9);
      LODWORD(v17[14].Linkage.Blink) = 1;
      v21 = *((_QWORD *)SpinLock + 54);
      if ( v21 )
      {
        v17[1].Linkage.Blink = (_LIST_ENTRY *)v21;
      }
      else
      {
        v17[1].Signature = *((_QWORD *)SpinLock + 61) + 8LL;
        v22 = *((_QWORD *)SpinLock + 61);
        v17[2].Linkage.Flink = (_LIST_ENTRY *)v22;
        WfpAleIncrementWaitRefEx(v22 + 72, 1);
        v17 = v30;
      }
      if ( SpinLock[6] != 6 || (SpinLock[8] & 0x10) != 0 )
      {
        BYTE1(v17[1].Linkage.Flink) = 0;
        v17->Signature = AlepComputeRedirectRecordSignature((unsigned __int8 *)Src);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v24 = v30;
        v25 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 87), v30);
        LOBYTE(v24[1].Linkage.Flink) = 1;
        v15 = v25;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v23 = v30;
      }
      else
      {
        v23 = 0LL;
        LOWORD(v17[1].Linkage.Flink) = 256;
        v30 = 0LL;
        *((_QWORD *)SpinLock + 54) = v17;
      }
      v26 = a8;
      if ( a8 && v23 )
      {
        _InterlockedAdd((volatile signed __int32 *)&v23[14].Linkage.Blink, 1u);
        *v26 = v30;
      }
      v27 = 0LL;
      v30 = 0LL;
    }
    if ( v27 )
      WfpPoolFree((void **)&v30);
  }
  else
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"AlepInitializeProxyMapping", v13);
  }
  return v15;
}
