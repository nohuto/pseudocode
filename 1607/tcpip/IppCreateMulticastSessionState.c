/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C00A7F24
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00A7E58 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C015DE98 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C015E20C (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppDestroyMulticastSessionState @ 0x1C00A7E1C (IppDestroyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00A80EC (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A839C (IppAddSourcesToMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A843C (IppCreateMulticastSessionStateComplete.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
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
  __int64 v16; // rdx
  _QWORD *PoolWithTagPriority; // rbx
  void *v18; // rax
  __int64 v19; // rdi
  int LocalMulticastAddress; // ebp
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-D8h]
  _QWORD v23[20]; // [rsp+30h] [rbp-C8h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids, a5);
    }
    return 3221225793LL;
  }
  else
  {
    memset(&v23[1], 0, 0x90uLL);
    v23[0] = a3;
    v23[8] = a4;
    result = IppJoinPath(v10, (__int64)v23);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v23[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      IppDereferencePath(v23[15]);
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v18 = (void *)FsbAllocate(MulticastSessionStatePool, v16);
        v19 = (__int64)v18;
        if ( v18 )
        {
          memset(v18, 0, 0x40uLL);
          *(_DWORD *)(v19 + 24) = a6;
          *(_QWORD *)(v19 + 16) = a2;
          *(_QWORD *)(v19 + 40) = v19 + 32;
          *(_QWORD *)(v19 + 32) = v19 + 32;
          LODWORD(Size) = v14;
          LocalMulticastAddress = IppAddSourcesToMulticastSessionState(v10, v19, a7, a8, Size);
          if ( LocalMulticastAddress >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v19;
            LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(a4);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( LocalMulticastAddress != 259 )
            {
              if ( LocalMulticastAddress < 0 )
                IppDestroyMulticastSessionState(v19);
              else
                LocalMulticastAddress = IppCreateMulticastSessionStateComplete(
                                          a1,
                                          v19,
                                          (unsigned int)LocalMulticastAddress);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddress;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v19);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids);
      }
      LocalMulticastAddress = -1073741670;
      goto LABEL_25;
    }
  }
  return result;
}
