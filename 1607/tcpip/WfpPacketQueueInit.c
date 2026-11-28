/*
 * XREFs of WfpPacketQueueInit @ 0x1C0099E64
 * Callers:
 *     IppStartInspectionModule @ 0x1C0099DF8 (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  PDEVICE_OBJECT v6; // r15
  KSPIN_LOCK *v7; // rbx
  ULONG v8; // eax
  struct _IO_WORKITEM *PoolWithTag; // rax
  int v11; // r8d
  const char *v12; // rdx

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C01CD2D0 = (__int64)&qword_1C01CD2C8;
  qword_1C01CD2C8 = (__int64)&qword_1C01CD2C8;
  dword_1C01CD2E0 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C01CD290 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01CD298);
    if ( !v0 )
    {
      dword_1C01CD2A0 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C01CD2A8);
      if ( !v0 )
      {
        dword_1C01CD2B0 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01CD2B8);
        if ( !v0 )
        {
          dword_1C01CD2C0 = 1;
          v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C01CD2E0, 0x71707746u, &qword_1C01CD2E8);
          if ( !v2 )
          {
            v3 = 0LL;
            if ( !dword_1C01CD2E0 )
            {
LABEL_12:
              KeInitializeSpinLock(&qword_1C01CD2D8);
              v2 = 0LL;
              goto LABEL_13;
            }
            while ( 2 )
            {
              v2 = WfpPoolAllocNonPaged(0x3808uLL, 0x71707746u, (_QWORD *)(qword_1C01CD2E8 + 8 * v3));
              if ( !v2 )
              {
                v4 = 0;
                v5 = 0LL;
                do
                {
                  v6 = TcpipDeviceObject;
                  v7 = (KSPIN_LOCK *)(v5 + *(_QWORD *)(qword_1C01CD2E8 + 8 * v3));
                  memset(v7, 0, 0x70uLL);
                  *((_DWORD *)v7 + 12) = 0;
                  *v7 = (KSPIN_LOCK)(v7 + 2);
                  v7[1] = (KSPIN_LOCK)(v7 + 2);
                  v7[7] = (KSPIN_LOCK)WfpPacketQueueIndicationWorker;
                  *((_BYTE *)v7 + 32) = 0;
                  v7[8] = (KSPIN_LOCK)v6;
                  KeInitializeSpinLock(v7 + 3);
                  v8 = IoSizeofWorkItem();
                  PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x6957714Cu);
                  v7[5] = (KSPIN_LOCK)PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    v11 = -1073741670;
                    v12 = "LwInitializeQueue";
                    goto LABEL_17;
                  }
                  *((_DWORD *)v7 + 22) = 0;
                  *((_DWORD *)v7 + 23) = 0;
                  *((_BYTE *)v7 + 104) = 0;
                  IoInitializeWorkItem(v6, PoolWithTag);
                  *((_BYTE *)v7 + 33) = 1;
                  ++v4;
                  v5 += 112LL;
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C01CD2E8 + 8 * v3) + 14336LL);
                }
                while ( v4 < 0x80 );
                v3 = (unsigned int)(v3 + 1);
                if ( (unsigned int)v3 < dword_1C01CD2E0 )
                  continue;
                goto LABEL_12;
              }
              break;
            }
          }
LABEL_18:
          WfpReportError(v2, (int)"WfpPacketQueueInit");
          return v2;
        }
      }
    }
  }
  v11 = v0;
  v12 = "FwpsInjectionHandleCreate0";
LABEL_17:
  v2 = WfpReportSysErrorAsNtStatus(v1, (int)v12, v11);
LABEL_13:
  if ( v2 )
    goto LABEL_18;
  return v2;
}
