/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C0172AC4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppGetAncillaryDataLength @ 0x1C003287C (IppGetAncillaryDataLength.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C00772A4 (IppInternalQueryAncillaryData.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IpNlpReverseRoutingHeader @ 0x1C0153D34 (IpNlpReverseRoutingHeader.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0173260 (WPP_SF__IPV4_.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  char *v5; // rsi
  size_t v6; // rbx
  struct _NET_BUFFER *v7; // r13
  __int64 *v8; // r12
  IN6_ADDR *v9; // r15
  TraceLoggingHProvider v10; // rcx
  int v11; // r14d
  char *PoolWithTag; // rax
  size_t v13; // r9
  __int64 v14; // r8
  __int64 *v15; // r14
  _DWORD *NextHopFromPath; // rax
  _DWORD *v17; // rbx
  int v18; // eax
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  char *v21; // [rsp+38h] [rbp-C8h]
  __int64 v22[34]; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+168h] [rbp+68h] BYREF
  char v25; // [rsp+170h] [rbp+70h] BYREF

  memset(v22, 0, 216);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v7 = *(struct _NET_BUFFER **)(v4 + 8);
  v8 = *(__int64 **)(v6 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v9 = *(IN6_ADDR **)(a2 + 256);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3, *(_QWORD *)(a2 + 256));
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 3) > 1 )
  {
    if ( *(_BYTE *)(a2 + 304) )
    {
      IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
      v11 = NumberOfBytes;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
      v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
        }
        return;
      }
      LODWORD(NumberOfBytes) = v11;
      if ( (int)IppInternalQueryAncillaryData(
                  (__int64)&Ipv4Global,
                  a2,
                  IcmpEchoRequestSessionState,
                  (unsigned int *)&NumberOfBytes,
                  (__int64)PoolWithTag) < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
        }
        goto LABEL_47;
      }
      v20 = 0;
      v21 = v5 + 16;
      IpNlpReverseRoutingHeader((__int64)&v20);
      HIDWORD(v22[8]) = v11;
      v22[9] = (__int64)v5;
    }
    v13 = 0LL;
    if ( *(_DWORD *)(v6 + 24) == 1 )
      v13 = v6;
    if ( (int)IppRouteToDestinationInternal(*v8, v9, (unsigned int *)v8, v13, (__int64 *)&NumberOfBytes) < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, v14, v9);
      }
      goto LABEL_47;
    }
    v15 = (__int64 *)NumberOfBytes;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(NumberOfBytes);
    v17 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v18 = *NextHopFromPath;
      if ( v18 == 1634496585 )
      {
        if ( v17[6] == 4 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
          }
          if ( *v17 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v17);
          }
          else if ( *v17 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v17);
          }
LABEL_46:
          IppDereferencePath((__int64)v15);
LABEL_47:
          if ( v5 )
            ExFreePoolWithTag(v5, 0);
          return;
        }
        IppDereferenceLocalAddress((__int64)v17);
      }
      else if ( v18 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v17);
      }
    }
    NetioAdvanceNetBuffer(v7, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v22, (PVOID *)&NumberOfBytes, 0x2Cu, v7->DataLength) >= 0 )
    {
      RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, NumberOfBytes, v7->DataLength, &v25);
      v19 = *v15;
      LODWORD(v22[18]) = 0;
      v22[15] = v19;
      v22[19] = (__int64)v9;
      LOBYTE(v22[26]) = 0;
      HIDWORD(v22[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v22);
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
    }
    goto LABEL_46;
  }
  if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v10 + 41) >= 4u
    && (*((_DWORD *)v10 + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)v10 + 3), 11LL, a3, **(_QWORD **)(v6 + 16));
  }
}
