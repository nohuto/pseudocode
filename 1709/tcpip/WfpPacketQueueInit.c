/*
 * XREFs of WfpPacketQueueInit @ 0x1C00ABDCC
 * Callers:
 *     IppStartInspectionModule @ 0x1C00ABD5C (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS ProcessorNumberFromIndex; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  PDEVICE_OBJECT v6; // rbp
  KSPIN_LOCK *v7; // rbx
  ULONG v8; // eax
  struct _IO_WORKITEM *PoolWithTag; // rax
  bool v10; // zf
  const char *v12; // rdx
  struct _KDPC *v13; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C01F42D0 = (__int64)&qword_1C01F42C8;
  qword_1C01F42C8 = (__int64)&qword_1C01F42C8;
  dword_1C01F42E0 = KeQueryHighestNodeNumber() + 1;
  ProcessorNumberFromIndex = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( ProcessorNumberFromIndex
    || (dword_1C01F4290 = 1, (ProcessorNumberFromIndex = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01F4298)) != 0)
    || (dword_1C01F42A0 = 1, (ProcessorNumberFromIndex = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C01F42A8)) != 0)
    || (dword_1C01F42B0 = 1, (ProcessorNumberFromIndex = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01F42B8)) != 0) )
  {
    v12 = "FwpsInjectionHandleCreate0";
LABEL_22:
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)v12, ProcessorNumberFromIndex);
    goto LABEL_17;
  }
  dword_1C01F42C0 = 1;
  v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C01F42E0, 0x71707746u, &qword_1C01F42E8);
  if ( v2 )
    goto LABEL_27;
  v3 = 0LL;
  if ( !dword_1C01F42E0 )
    goto LABEL_16;
  while ( 2 )
  {
    v2 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C01F42E8 + 8 * v3));
    if ( v2 )
      goto LABEL_27;
    v4 = 0;
    v5 = 0LL;
    do
    {
      v6 = TcpipDeviceObject;
      v7 = (KSPIN_LOCK *)(v5 + *(_QWORD *)(qword_1C01F42E8 + 8 * v3));
      memset(v7, 0, 0x88uLL);
      *((_DWORD *)v7 + 14) = 0;
      *v7 = (KSPIN_LOCK)(v7 + 2);
      v7[1] = (KSPIN_LOCK)(v7 + 2);
      *((_BYTE *)v7 + 32) = 0;
      v7[10] = (KSPIN_LOCK)v6;
      KeInitializeSpinLock(v7 + 3);
      *((_DWORD *)v7 + 28) = 0;
      *((_DWORD *)v7 + 29) = 0;
      v7[6] = 0LL;
      v10 = *((_DWORD *)v7 + 14) == 2;
      v7[5] = (KSPIN_LOCK)WfpPacketQueueIndicationWorker;
      *((_BYTE *)v7 + 128) = 0;
      if ( !v10 )
      {
        v8 = IoSizeofWorkItem();
        PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x6957714Cu);
        v7[8] = (KSPIN_LOCK)PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_20;
        IoInitializeWorkItem(v6, PoolWithTag);
LABEL_12:
        ProcessorNumberFromIndex = 0;
        *((_BYTE *)v7 + 33) = 1;
        v10 = 1;
        goto LABEL_13;
      }
      v13 = (struct _KDPC *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x6957714Cu);
      v7[8] = (KSPIN_LOCK)v13;
      if ( !v13 )
      {
LABEL_20:
        ProcessorNumberFromIndex = -1073741670;
LABEL_21:
        v12 = "LwInitializeQueue";
        goto LABEL_22;
      }
      KeInitializeDpc(v13, LwDpcWorker, v7);
      *((_DWORD *)v7 + 18) = 0;
      *((_BYTE *)v7 + 76) = 0;
      ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(0, &ProcNumber);
      v10 = ProcessorNumberFromIndex == 0;
      if ( ProcessorNumberFromIndex >= 0 )
      {
        ProcessorNumberFromIndex = KeSetTargetProcessorDpcEx((PKDPC)v7[8], &ProcNumber);
        v10 = ProcessorNumberFromIndex == 0;
        if ( ProcessorNumberFromIndex >= 0 )
          goto LABEL_12;
      }
LABEL_13:
      if ( !v10 )
        goto LABEL_21;
      ++v4;
      v5 += 136LL;
      ++*(_DWORD *)(*(_QWORD *)(qword_1C01F42E8 + 8 * v3) + 17408LL);
    }
    while ( v4 < 0x80 );
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 < dword_1C01F42E0 )
      continue;
    break;
  }
LABEL_16:
  KeInitializeSpinLock(&qword_1C01F42D8);
  v2 = 0LL;
LABEL_17:
  if ( v2 )
LABEL_27:
    WfpReportError(v2, (int)"WfpPacketQueueInit");
  return v2;
}
