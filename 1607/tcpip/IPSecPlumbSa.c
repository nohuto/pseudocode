/*
 * XREFs of IPSecPlumbSa @ 0x1C0210ED0
 * Callers:
 *     IPSecAttemptOffload @ 0x1C02104A4 (IPSecAttemptOffload.c)
 * Callees:
 *     IPSecRefItomIf @ 0x1C00C63D0 (IPSecRefItomIf.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecInitRefSa @ 0x1C01FC7D8 (IPSecInitRefSa.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x1C0207C84 (IPSecIsSaUDPESP.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C0210318 (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C0210450 (IPSecAllocateOffloadSaParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C02107A4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaParams @ 0x1C021080C (IPSecDeallocateOffloadSaParams.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C0210C24 (IPSecIsValidOffloadStateChange.c)
 *     IPSecUninitOffloadParams @ 0x1C02114A4 (IPSecUninitOffloadParams.c)
 *     IPsecInsertInSaList @ 0x1C0211998 (IPsecInsertInSaList.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0213DA4 (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C021447C (IPSecFillOffloadAddSaV2.c)
 */

__int64 __fastcall IPSecPlumbSa(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 OffloadSaParams; // rbx
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rdx
  volatile signed __int32 **v12; // r14
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // r8
  volatile signed __int32 **v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v21; // [rsp+98h] [rbp+38h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp+48h] BYREF

  v20 = a1;
  v17 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  IPSecRefOffloadParams(18LL, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 68));
  if ( *(_DWORD *)(a2 + 64) == 2 && *(_DWORD *)(a2 + 68) > *(_DWORD *)(a2 + 100) )
  {
    OffloadSaParams = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecPlumbSa", -1073741670);
  }
  else
  {
    OffloadSaParams = IPSecAllocateOffloadSaParams((void **)&v21);
    if ( !OffloadSaParams )
    {
      v8 = v21;
      IPSecInitRefSa(v21);
      IPSecRefItomIf(v9, a2);
      *((_QWORD *)v8 + 2) = a2;
      OffloadSaParams = IPSecAllocateOffloadSaAdd((void **)&v17, a3, (void **)&v22);
      if ( !OffloadSaParams )
      {
        OffloadSaParams = IPsecInsertInSaList(a2, v20, &v18);
        if ( !OffloadSaParams )
        {
          IPSecRefOffloadParams(21LL, v20);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20 + 57, &LockHandle);
          v10 = v22;
          if ( *(_DWORD *)(a2 + 64) == 1 )
            IPSecFillOffloadAddSaV1(v20, a3, v22);
          else
            IPSecFillOffloadAddSaV2(v20, a3, v22);
          v11 = v20;
          v12 = v17;
          v13 = gIPSecIfdbEpoch;
          *((_DWORD *)v17 + 2) = *(_DWORD *)(a2 + 64);
          *v12 = v11;
          v12[4] = v8;
          *((_DWORD *)v12 + 6) = v13;
          *((_BYTE *)v8 + 32) = (unsigned int)IPSecIsSaUDPESP((__int64)v11) != 0;
          *((_DWORD *)v12[4] + 7) = *(_DWORD *)(v14 + 120);
          v12[2] = v10;
          if ( IPSecIsValidOffloadStateChange(*((_DWORD *)v20 + 207), 1) )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
                *((_DWORD *)v16 + 54),
                *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL));
              v16 = v20;
            }
            IPSecTraceSa((__int64)v16);
            OffloadSaParams = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, (__int64)v12);
            if ( !OffloadSaParams )
            {
              *((_DWORD *)v20 + 207) = 1;
              *((_QWORD *)v20 + 104) = *(_QWORD *)(a2 + 48);
              IPSecRefOffloadParams(0LL, v8);
              IPSecRefOffloadParams(1LL, v8);
              *((_QWORD *)v20 + 107) = v8;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            OffloadSaParams = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 68));
  IPSecDeRefSa(18LL, &v20);
  if ( v18 )
  {
    IPsecRemoveFromSaList(a2, v18, 0LL);
    IPSecDeRefSa(21LL, &v20);
  }
  if ( v21 )
  {
    IPSecUninitOffloadParams();
    IPSecDeallocateOffloadSaParams((PVOID *)&v21);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v17, (PVOID *)&v22);
  if ( OffloadSaParams )
    WfpReportErrorIPSec(OffloadSaParams, (int)"IPSecPlumbSa");
  return OffloadSaParams;
}
