/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C014D7B8
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0072830 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C014C6A0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C014D780 (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C014DEFC (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        PKSPIN_LOCK SpinLock,
        _WORD *Src,
        _WORD *a3,
        int a4,
        __int64 a5,
        ULONG_PTR a6,
        _LIST_ENTRY *a7,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a8)
{
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rsi
  unsigned int v17; // ebx
  size_t v18; // r8
  __int64 v19; // rax
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK v21; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v22; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v23; // rbx
  unsigned int v24; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v26; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v29; // [rsp+70h] [rbp+30h] BYREF

  v29 = 0LL;
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0
    || SpinLock[87]
    || (v12 = AlepInitializeProxyMapping(SpinLock)) == 0 )
  {
    v15 = WfpPoolAllocNonPaged(0x198uLL, 0x6C637241u, &v29);
    v14 = v15;
    if ( v15 )
    {
      v26 = v29;
    }
    else
    {
      v16 = v29;
      v29[1].Signature = 0LL;
      v16[2].Linkage.Flink = 0LL;
      v16[1].Linkage.Blink = 0LL;
      v17 = 28;
      v18 = 28LL;
      if ( *Src != 23 )
        v18 = 16LL;
      memmove(&v16[2].Linkage.Blink, Src, v18);
      if ( *a3 != 23 )
        v17 = 16;
      memmove(&v16[7].Signature, a3, v17);
      v19 = a5;
      LODWORD(v16[13].Linkage.Flink) = a4;
      v16[13].Linkage.Blink = (_LIST_ENTRY *)v19;
      v16[13].Signature = a6;
      v16[14].Linkage.Flink = a7;
      v16[15].Linkage.Blink = 0LL;
      v16[15].Signature = 0LL;
      v16[16].Linkage.Flink = 0LL;
      v16[16].Linkage.Blink = 0LL;
      v16[16].Signature = 0LL;
      v16[15].Linkage.Blink = (_LIST_ENTRY *)SpinLock[9];
      LODWORD(v16[14].Linkage.Blink) = 1;
      v20 = SpinLock[54];
      if ( v20 )
      {
        v16[1].Linkage.Blink = (_LIST_ENTRY *)v20;
      }
      else
      {
        v16[1].Signature = SpinLock[61] + 8;
        v21 = SpinLock[61];
        v16[2].Linkage.Flink = (_LIST_ENTRY *)v21;
        WfpAleIncrementWaitRefEx(v21 + 72, 1);
        v16 = v29;
      }
      if ( *((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0 )
      {
        BYTE1(v16[1].Linkage.Flink) = 0;
        v16->Signature = AlepComputeRedirectRecordSignature((unsigned __int8 *)Src);
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        v23 = v29;
        v24 = WfpHashtableInsert((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87], v29);
        LOBYTE(v23[1].Linkage.Flink) = 1;
        v14 = v24;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v22 = v29;
      }
      else
      {
        LOWORD(v16[1].Linkage.Flink) = 256;
        v22 = 0LL;
        SpinLock[54] = (KSPIN_LOCK)v16;
        v29 = 0LL;
      }
      v25 = a8;
      if ( a8 && v22 )
      {
        _InterlockedAdd((volatile signed __int32 *)&v22[14].Linkage.Blink, 1u);
        *v25 = v29;
      }
      v26 = 0LL;
      v29 = 0LL;
    }
    if ( v26 )
      WfpPoolFree((void **)&v29);
  }
  else
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v13, (int)"AlepInitializeProxyMapping", v12);
  }
  return v14;
}
