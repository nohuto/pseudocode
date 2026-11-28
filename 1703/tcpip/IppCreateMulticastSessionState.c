/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C0087DD4
 * Callers:
 *     IppProcessJoinRequest @ 0x1C0087D00 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C01666CC (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C0166A54 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087740 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008804C (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008B8A4 (IppAddSourcesToMulticastSessionState.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppDestroyMulticastSessionState @ 0x1C00A79D0 (IppDestroyMulticastSessionState.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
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
  __int64 v10; // rsi
  int v14; // r12d
  volatile signed __int32 *InterfaceByIndex; // rbp
  _QWORD *PoolWithTagPriority; // rdi
  void *v17; // rax
  __int64 v18; // rbx
  int LocalMulticastAddress; // esi
  __int64 result; // rax
  __int64 v21; // rdx
  bool v22; // zf
  __int64 *v23; // rbx
  _DWORD *v24; // rax
  _DWORD *v25; // rcx
  void *v26; // rcx
  unsigned int v27; // ecx
  size_t Size; // [rsp+20h] [rbp-D8h]
  _QWORD v29[20]; // [rsp+30h] [rbp-C8h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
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
    memset(&v29[1], 0, 0x90uLL);
    v29[0] = a3;
    v29[8] = a4;
    result = IppJoinPath(v10, (__int64)v29);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v29[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      v21 = v29[15];
      v22 = *(_DWORD *)(v29[15] + 136LL) == 0;
      *(_DWORD *)(v29[15] + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v22 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 136), 0xFFFFFFFF) == 1 )
      {
        v23 = (__int64 *)v29[15];
        v24 = *(_DWORD **)(v29[15] + 216LL);
        if ( v24 )
        {
          v27 = *(_DWORD *)(v29[15] + 208LL);
          if ( v27 )
          {
            if ( !*(_BYTE *)(v29[15] + 128LL) && !v24[29] && v27 > v24[30] )
              --v24[33];
            --*(_DWORD *)(v23[27] + 124);
          }
          IppDereferenceRoute(v23[27]);
          v23[27] = 0LL;
        }
        v25 = (_DWORD *)v23[28];
        if ( v25 )
        {
          if ( *v25 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v25);
          }
          else if ( *v25 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v25);
          }
          v23[28] = 0LL;
        }
        if ( *v23 )
          IppDereferenceLocalAddress(*v23);
        v26 = (void *)v23[29];
        if ( v26 )
          ExFreePoolWithTag(v26, 0x676E7049u);
        FsbFree(v23);
      }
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
                LocalMulticastAddress = IppCreateMulticastSessionStateComplete(a1, v18, LocalMulticastAddress);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddress;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v18);
LABEL_46:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)LocalMulticastAddress;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids);
      }
      LocalMulticastAddress = -1073741670;
      goto LABEL_46;
    }
  }
  return result;
}
