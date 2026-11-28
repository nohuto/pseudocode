/*
 * XREFs of USBPORT_Core_FlushCompletedAborts @ 0x1C0012430
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0010190 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0015CA0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000AB30 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 *     USBPORT_TxReleaseLock @ 0x1C0036CB0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0037624 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C00377A0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_FlushCompletedAborts(_QWORD *Object, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  KIRQL v7; // al
  __int64 v8; // rbp
  __int64 **v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edx
  ULONG_PTR v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  PIRP v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx

  v2 = Object[8];
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  LOBYTE(v8) = v7;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v9 = (__int64 **)(v6 + 4536);
  while ( *v9 != (__int64 *)v9 )
  {
    v11 = *v9;
    v12 = **v9;
    if ( (__int64 **)(*v9)[1] != v9 || *(__int64 **)(v12 + 8) != v11 )
      __fastfail(3u);
    *v9 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v9;
    v13 = Object[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 828468326;
      *(_QWORD *)(v14 + 8) = v11;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    v15 = *((_DWORD *)v11 + 8);
    v16 = (ULONG_PTR)(v11 - 4);
    USBPORT_AssertSig(v16, v15, 0x58726261u);
    *(_QWORD *)(v16 + 32) = 0LL;
    *(_QWORD *)(v16 + 40) = 0LL;
    v17 = Object[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 845245542;
      *(_QWORD *)(v18 + 8) = v16;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    *(_DWORD *)(v16 + 172) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(Object, (unsigned __int8)v8);
    if ( *(_QWORD *)(v16 + 80) )
    {
      USBPORT_SetMiniDumpData(Object);
      v19 = IoCsqRemoveIrp((PIO_CSQ)(v6 + 880), (PIO_CSQ_IRP_CONTEXT)(v16 + 128));
      USBPORT_ClearMiniDumpData(Object);
    }
    else
    {
      v19 = 0LL;
    }
    if ( !*(_QWORD *)(v16 + 80) || v19 )
    {
      v20 = Object[8];
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 862022758;
        *(_QWORD *)(v21 + 8) = v16;
        *(_QWORD *)(v21 + 16) = v19;
        *(_QWORD *)(v21 + 24) = *(_QWORD *)(v16 + 80);
      }
      USBPORT_Core_CompleteAbortRequest(Object, v16, 0);
      LOBYTE(v8) = USBPORT_TxAcquireLock(Object, a2);
    }
    else
    {
      v8 = (unsigned __int8)USBPORT_TxAcquireLock(Object, a2);
      *(_DWORD *)(v16 + 172) = 0;
      v22 = Object[8];
      if ( *(_DWORD *)(v16 + 168) )
      {
        if ( *(_QWORD *)(v22 + 40) )
        {
          v24 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v24 = 895577190;
          *(_QWORD *)(v24 + 8) = v16;
          *(_QWORD *)(v24 + 16) = 0LL;
          *(_QWORD *)(v24 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v22 + 40) )
        {
          v23 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v23 = 878799974;
          *(_QWORD *)(v23 + 8) = v16;
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_QWORD *)(v23 + 24) = 0LL;
        }
        USBPORT_TxReleaseLock(Object, a2, (unsigned __int8)v8);
        USBPORT_Core_CompleteAbortRequest(Object, v16, 0);
        LOBYTE(v8) = USBPORT_TxAcquireLock(Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v10 = Object[8];
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v10 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4608), v8);
}
