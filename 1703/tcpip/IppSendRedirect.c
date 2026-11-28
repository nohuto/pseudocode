/*
 * XREFs of IppSendRedirect @ 0x1C016FC34
 * Callers:
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppRateLimitIcmp @ 0x1C016B7AC (IppRateLimitIcmp.c)
 *     WPP_SF_D_IPV6_ @ 0x1C016FFF4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  unsigned int *v5; // rbx
  __int64 v6; // r14
  unsigned __int16 v7; // r12
  __int64 result; // rax
  __int64 NeighborFromPath; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  bool v12; // zf
  _DWORD *v13; // rax
  unsigned int v14; // ecx
  _DWORD *v15; // rcx
  void *v16; // rcx
  __int64 v17; // [rsp+68h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned int **)(*(_QWORD *)(a2 + 16) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v5, *(_QWORD *)(a1 + 256), v5, 0LL);
  if ( (int)result >= 0 )
  {
    if ( (int *)v6 == &Ipv6Global && IppRateLimitIcmp(v17) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_4e4282bb97963ebb8b9f34e32c17c413_Traceguids,
          v5[2],
          *(_QWORD *)(a1 + 256));
      }
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v17);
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
    v12 = *(_DWORD *)(v17 + 136) == 0;
    *(_DWORD *)(v17 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v12 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 136), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v13 = *(_DWORD **)(v17 + 216);
      if ( v13 )
      {
        v14 = *(_DWORD *)(v17 + 208);
        if ( v14 )
        {
          if ( !*(_BYTE *)(v17 + 128) && !v13[29] && v14 > v13[30] )
            --v13[33];
          --*(_DWORD *)(*(_QWORD *)(v17 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v17 + 216));
        *(_QWORD *)(v17 + 216) = 0LL;
      }
      v15 = *(_DWORD **)(v17 + 224);
      if ( v15 )
      {
        if ( *v15 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v15);
        }
        else if ( *v15 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v15);
        }
        *(_QWORD *)(v17 + 224) = 0LL;
      }
      if ( *(_QWORD *)v17 )
        IppDereferenceLocalAddress(*(_QWORD *)v17);
      v16 = *(void **)(v17 + 232);
      if ( v16 )
        ExFreePoolWithTag(v16, 0x676E7049u);
      return FsbFree(v17);
    }
  }
  return result;
}
