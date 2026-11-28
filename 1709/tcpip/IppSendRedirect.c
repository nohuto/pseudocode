/*
 * XREFs of IppSendRedirect @ 0x1C017AC3C
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C016A450 (IppGetNeighborFromPath.c)
 *     IppRateLimitIcmp @ 0x1C0176C98 (IppRateLimitIcmp.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     WPP_SF_D_IPV6_ @ 0x1C017AFFC (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int16 v7; // r12
  __int64 result; // rax
  __int64 NeighborFromPath; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 *v14; // rbx
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  _DWORD *v17; // rcx
  void *v18; // rcx
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v5, *(IN6_ADDR **)(a1 + 256), v5, 0LL, &v19);
  if ( (int)result >= 0 )
  {
    if ( (int *)v6 == &Ipv6Global && IppRateLimitIcmp(v19) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_80ea80c0c11833d72e5e20bf876366b3_Traceguids,
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(a1 + 256));
      }
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v19);
      v10 = NeighborFromPath;
      if ( NeighborFromPath )
      {
        if ( !memcmp((const void *)(NeighborFromPath + 208), *(const void **)(a1 + 256), v7)
          && *(_QWORD *)(v10 + 16) == *(_QWORD *)(a2 + 16) )
        {
          v11 = *(_DWORD *)(a1 + 48);
          NetioRetreatNetBufferList(v3, v11, 0LL);
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, __int64))(v6 + 296))(a1, a2);
          NetioAdvanceNetBufferList(v3, v11);
          *(_DWORD *)(a1 + 48) = v11;
        }
        IppDereferenceNeighbor(v10);
      }
    }
    v12 = v19;
    v13 = *(_DWORD *)(v19 + 136) == 0;
    *(_DWORD *)(v19 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 136), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v14 = (__int64 *)v19;
      v15 = *(_DWORD **)(v19 + 216);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v19 + 208);
        if ( v16 )
        {
          if ( !*(_BYTE *)(v19 + 128) && !v15[29] && v16 > v15[30] )
            --v15[33];
          --*(_DWORD *)(v14[27] + 124);
        }
        IppDereferenceRoute(v14[27]);
        v14[27] = 0LL;
      }
      v17 = (_DWORD *)v14[28];
      if ( v17 )
      {
        if ( *v17 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v17);
        }
        else if ( *v17 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v17);
        }
        v14[28] = 0LL;
      }
      if ( *v14 )
        IppDereferenceLocalAddress(*v14);
      v18 = (void *)v14[29];
      if ( v18 )
        ExFreePoolWithTag(v18, 0x676E7049u);
      return FsbFree(v14);
    }
  }
  return result;
}
