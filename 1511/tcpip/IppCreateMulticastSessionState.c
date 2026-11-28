/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C0087478
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00873AC (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0153F98 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C015430C (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppDestroyMulticastSessionState @ 0x1C00870E8 (IppDestroyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00875E8 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00877C4 (IppAddSourcesToMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087868 (IppCreateMulticastSessionStateComplete.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rbp
  int v14; // r12d
  volatile signed __int32 *InterfaceByIndex; // rsi
  _QWORD *PoolWithTagPriority; // rbx
  void *v17; // rax
  __int64 v18; // rdi
  int LocalMulticastAddress; // ebp
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-D8h]
  _QWORD v22[20]; // [rsp+30h] [rbp-C8h] BYREF

  v10 = *(_QWORD *)(a3 + 120);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = (volatile signed __int32 *)IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_ef6aa776d5d9d6f66c29ebf2be609e27_Traceguids, a5);
    }
    return 3221225793LL;
  }
  else
  {
    memset(&v22[1], 0, 0x90uLL);
    v22[0] = a3;
    v22[8] = a4;
    result = IppJoinPath(v10, (__int64)v22);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v22[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      IppDereferencePath(v22[15]);
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v17 = (void *)FsbAllocate(MulticastSessionStatePool);
        v18 = (__int64)v17;
        if ( v17 )
        {
          memset(v17, 0, 0x40uLL);
          *(_DWORD *)(v18 + 24) = a6;
          *(_QWORD *)(v18 + 16) = a2;
          *(_QWORD *)(v18 + 40) = v18 + 32;
          *(_QWORD *)(v18 + 32) = v18 + 32;
          LODWORD(Size) = v14;
          LocalMulticastAddress = IppAddSourcesToMulticastSessionState(v10, v18, a7, a8, Size);
          if ( LocalMulticastAddress >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v18;
            LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(a4);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( LocalMulticastAddress != 259 )
            {
              if ( LocalMulticastAddress < 0 )
                IppDestroyMulticastSessionState(v18);
              else
                LocalMulticastAddress = IppCreateMulticastSessionStateComplete(
                                          a1,
                                          v18,
                                          (unsigned int)LocalMulticastAddress);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddress;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v18);
LABEL_25:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)LocalMulticastAddress;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ef6aa776d5d9d6f66c29ebf2be609e27_Traceguids);
      }
      LocalMulticastAddress = -1073741670;
      goto LABEL_25;
    }
  }
  return result;
}
