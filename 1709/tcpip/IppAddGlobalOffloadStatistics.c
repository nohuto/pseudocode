/*
 * XREFs of IppAddGlobalOffloadStatistics @ 0x1C00A5F24
 * Callers:
 *     IpGetAllGlobalParameters @ 0x1C00A5A10 (IpGetAllGlobalParameters.c)
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C000E144 (IppQueryInterfaceProperty.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_DDs @ 0x1C0168694 (WPP_SF_DDs.c)
 */

__int64 __fastcall IppAddGlobalOffloadStatistics(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  volatile signed __int32 *v5; // rbx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  KIRQL v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // r13d
  __int64 v11; // r14
  unsigned int v12; // r15d
  __int64 v13; // rax
  int v14; // r8d
  volatile signed __int32 *v15; // r15
  unsigned int v16; // ebx
  __int64 result; // rax
  int v18; // edx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  int v20; // [rsp+34h] [rbp-CCh]
  int v21; // [rsp+38h] [rbp-C8h]
  unsigned int v22; // [rsp+3Ch] [rbp-C4h]
  unsigned int v23; // [rsp+40h] [rbp-C0h]
  unsigned int v24; // [rsp+44h] [rbp-BCh]
  __int128 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  __int64 Buf2; // [rsp+C0h] [rbp-40h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v37[8]; // [rsp+F0h] [rbp-10h] BYREF

  FastMutex = (PFAST_MUTEX)(a1 + 20264);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 20264));
  v4 = *(_OWORD *)(a1 + 20336);
  v5 = 0LL;
  v30 = *(_OWORD *)(a1 + 20320);
  v6 = *(_OWORD *)(a1 + 20352);
  v31 = v4;
  v7 = *(_OWORD *)(a1 + 20368);
  v32 = v6;
  v33 = v7;
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17752));
  v9 = *(_QWORD *)(a1 + 17768);
  if ( v9 != a1 + 17768 )
  {
    v5 = (volatile signed __int32 *)(v9 - 152);
    _InterlockedIncrement((volatile signed __int32 *)(v9 - 152 + 144));
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v8);
  v10 = DWORD2(v33);
  v11 = *((_QWORD *)&v31 + 1);
  v22 = v33;
  if ( v5 )
  {
    v12 = DWORD1(v33);
    v20 = HIDWORD(v32);
    v21 = DWORD2(v32);
    v27 = v32;
    v26 = v31;
    v25 = v30;
    v23 = DWORD2(v33);
    v24 = DWORD1(v33);
    do
    {
      Buf2 = *((_QWORD *)v5 + 2);
      memset(v37, 0, sizeof(v37));
      v13 = *(_QWORD *)v5;
      v28 = 64;
      v29 = *(_QWORD *)(v13 + 40);
      v14 = IppQueryInterfaceProperty((__int64)v5, 0, 7u, -(*(_DWORD *)(v29 + 24) != 41) - 67042806, (int *)v37, &v28);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          v18 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v18 & 4) != 0 )
            WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v14, *((_DWORD *)v5 + 2), v14, *(_QWORD *)(v29 + 8));
        }
      }
      else
      {
        v11 += v37[3];
        *(_QWORD *)&v25 = v37[0] + v25;
        v26 += v37[2];
        *((_QWORD *)&v25 + 1) += v37[1];
        v27 += v37[4];
        v20 += HIDWORD(v37[5]);
        v21 += LODWORD(v37[5]);
        v10 += LODWORD(v37[7]);
        v23 = v10;
        v22 += LODWORD(v37[6]);
        v24 = HIDWORD(v37[6]) + v12;
      }
      if ( *((int *)v5 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v5 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v5 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
      v5 = 0LL;
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17760));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17752)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17752), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 17760));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v15 = *(volatile signed __int32 **)(a1 + 17768);
      if ( v15 != (volatile signed __int32 *)(a1 + 17768) )
      {
        while ( memcmp((const void *)(v15 - 34), &Buf2, 8uLL) <= 0 )
        {
          v15 = *(volatile signed __int32 **)v15;
          if ( v15 == (volatile signed __int32 *)(a1 + 17768) )
            goto LABEL_17;
        }
        v5 = v15 - 38;
        _InterlockedIncrement(v15 - 2);
LABEL_17:
        v10 = v23;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
      KeLowerIrql(NewIrql);
      v12 = v24;
    }
    while ( v5 );
    v16 = v24;
  }
  else
  {
    v16 = DWORD1(v33);
    v20 = HIDWORD(v32);
    v21 = DWORD2(v32);
    v27 = v32;
    v26 = v31;
    v25 = v30;
  }
  ExReleaseFastMutex(FastMutex);
  *(_QWORD *)(a2 + 48) += v11;
  *(_QWORD *)(a2 + 16) += v25;
  *(_QWORD *)(a2 + 40) += v26;
  *(_QWORD *)(a2 + 24) += *((_QWORD *)&v25 + 1);
  *(_QWORD *)(a2 + 72) += v27;
  *(_DWORD *)(a2 + 144) += v20;
  *(_DWORD *)(a2 + 168) += v16;
  *(_DWORD *)(a2 + 128) += v21;
  result = v22;
  *(_DWORD *)(a2 + 160) += v22;
  *(_QWORD *)(a2 + 64) += v11 - v10 - v16;
  *(_DWORD *)(a2 + 164) += v10;
  return result;
}
