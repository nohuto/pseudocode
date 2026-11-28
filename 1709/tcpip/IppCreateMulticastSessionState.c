/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C00194A4
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00193B0 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0171574 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C01718FC (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDestroyMulticastSessionState @ 0x1C0003E78 (IppDestroyMulticastSessionState.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0017AEC (IppCreateMulticastSessionStateComplete.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C001A6F0 (IppAddSourcesToMulticastSessionState.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  int v14; // r14d
  KIRQL v15; // r14
  _QWORD *i; // rcx
  _QWORD *v17; // rsi
  _QWORD *PoolWithTagPriority; // rdi
  void *v19; // rax
  __int64 v20; // rbx
  int LocalMulticastAddressUnderLock; // r14d
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 *v24; // rbx
  _DWORD *v25; // rax
  unsigned int v26; // ecx
  _DWORD *v27; // rcx
  void *v28; // rcx
  size_t Size; // [rsp+20h] [rbp-C9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B9h] BYREF
  _QWORD v31[26]; // [rsp+50h] [rbp-99h] BYREF
  int v32; // [rsp+130h] [rbp+47h]
  __int64 v33; // [rsp+140h] [rbp+57h]

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  v32 = v14;
  if ( a5 )
  {
    v15 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a3 + 144));
    for ( i = *(_QWORD **)(a3 + 160); i != (_QWORD *)(a3 + 160); i = (_QWORD *)*i )
    {
      v17 = i - 21;
      if ( *((_DWORD *)i - 40) == a5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17 + 36);
        goto LABEL_7;
      }
    }
    v17 = 0LL;
LABEL_7:
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 152));
    KeLowerIrql(v15);
    if ( v17 )
    {
      v14 = v32;
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids, a5);
    }
    return 3221225793LL;
  }
  else
  {
    memset(&v31[1], 0, 0x90uLL);
    v31[0] = a3;
    v31[8] = a4;
    result = IppJoinPath(v10, v31);
    if ( (int)result >= 0 )
    {
      v17 = *(_QWORD **)(*(_QWORD *)v31[15] + 8LL);
      _InterlockedIncrement((volatile signed __int32 *)v17 + 36);
      v23 = v31[15];
      *(_DWORD *)(v31[15] + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v23 + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 136), 0xFFFFFFFF) == 1 )
      {
        v24 = (__int64 *)v31[15];
        v25 = *(_DWORD **)(v31[15] + 216LL);
        if ( v25 )
        {
          v26 = *(_DWORD *)(v31[15] + 208LL);
          if ( v26 )
          {
            if ( !*(_BYTE *)(v31[15] + 128LL) && !v25[29] && v26 > v25[30] )
              --v25[33];
            --*(_DWORD *)(v24[27] + 124);
          }
          IppDereferenceRoute(v24[27]);
          v24[27] = 0LL;
        }
        v27 = (_DWORD *)v24[28];
        if ( v27 )
        {
          if ( *v27 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v27);
          }
          else if ( *v27 == 1701736521 )
          {
            IppDereferenceNeighbor(v27);
          }
          v24[28] = 0LL;
        }
        if ( *v24 )
          IppDereferenceLocalAddress(*v24);
        v28 = (void *)v24[29];
        if ( v28 )
          ExFreePoolWithTag(v28, 0x676E7049u);
        FsbFree(v24);
      }
LABEL_9:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v19 = (void *)FsbAllocate(MulticastSessionStatePool);
        v20 = (__int64)v19;
        if ( v19 )
        {
          memset(v19, 0, 0x40uLL);
          *(_DWORD *)(v20 + 24) = a6;
          *(_QWORD *)(v20 + 16) = a2;
          *(_QWORD *)(v20 + 40) = v20 + 32;
          *(_QWORD *)(v20 + 32) = v20 + 32;
          LODWORD(Size) = v14;
          LocalMulticastAddressUnderLock = IppAddSourcesToMulticastSessionState(v10, v20, a7, a8, Size);
          if ( LocalMulticastAddressUnderLock >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v20;
            KeAcquireInStackQueuedSpinLock(v17 + 48, &LockHandle);
            while ( *((_DWORD *)v17 + 98) )
              ;
            LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a4);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppDereferenceInterface(v17);
            if ( LocalMulticastAddressUnderLock != 259 )
            {
              if ( LocalMulticastAddressUnderLock < 0 )
                IppDestroyMulticastSessionState(v20);
              else
                LocalMulticastAddressUnderLock = IppCreateMulticastSessionStateComplete(
                                                   v33,
                                                   v20,
                                                   LocalMulticastAddressUnderLock);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddressUnderLock;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v20);
LABEL_56:
          IppDereferenceInterface(v17);
          return (unsigned int)LocalMulticastAddressUnderLock;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids);
      }
      LocalMulticastAddressUnderLock = -1073741670;
      goto LABEL_56;
    }
  }
  return result;
}
