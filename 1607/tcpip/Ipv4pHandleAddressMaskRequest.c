/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     ConvertLengthToIpv4Mask @ 0x1C0093368 (ConvertLengthToIpv4Mask.c)
 *     IppNetAllocate @ 0x1C00B00A4 (IppNetAllocate.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0180494 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  struct _NET_BUFFER *v6; // r14
  __int64 *v7; // r12
  IN6_ADDR *v8; // r15
  TraceLoggingHProvider v9; // rcx
  __int64 result; // rax
  unsigned __int16 v11; // dx
  IN6_ADDR *v12; // rdi
  __int64 v13; // r8
  char *v14; // rcx
  _WORD *v15; // r8
  char *v16; // rbx
  __int64 v17; // r8
  __int64 v18[32]; // [rsp+30h] [rbp-A9h] BYREF
  ULONG Mask; // [rsp+148h] [rbp+6Fh] BYREF
  char *v20; // [rsp+150h] [rbp+77h] BYREF
  _WORD *v21; // [rsp+158h] [rbp+7Fh] BYREF

  memset(v18, 0, 0xD0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Mask = 0;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  v7 = *(__int64 **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v8 = *(IN6_ADDR **)(a2 + 256);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_GLOBAL_Control, *(_QWORD *)(a2 + 256));
    v9 = WPP_GLOBAL_Control;
  }
  result = *(_QWORD *)(*v7 + 40);
  if ( *(_BYTE *)(result + 17601) )
  {
    if ( v6->DataLength >= 0xC )
    {
      v12 = (IN6_ADDR *)&in4addr_broadcast;
      if ( *(_DWORD *)v8->u.Byte )
        v12 = v8;
      if ( *(_DWORD *)(v5 + 24) != 1 )
        v5 = 0LL;
      if ( (int)IppRouteToDestinationInternal(*v7, v12, (unsigned int *)v7, v5, &v20) < 0 )
      {
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 2) != 0 )
            return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, v13, v12);
        }
        return result;
      }
      NetioAdvanceNetBuffer(v6, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      if ( (int)IppNetAllocate(v18, (PVOID *)&v21, 0x24u, 0xCu) >= 0 )
      {
        v15 = v21;
        v16 = v20;
        *v21 = 18;
        v15[2] = *(_WORD *)(a1 + 4);
        v15[3] = *(_WORD *)(a1 + 6);
        v15[1] = 0;
        if ( ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v16 + 156LL), &Mask) < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x15u,
              (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
          }
          IppDereferencePath((__int64)v16);
          return NetioDereferenceNetBufferList(v18[0], 1LL);
        }
        *(_DWORD *)(v17 + 8) = Mask;
        LOWORD(v18[7]) = 1;
        v18[15] = *(_QWORD *)v16;
        LOWORD(v18[6]) = 2;
        v18[19] = (__int64)v12;
        LODWORD(v18[18]) = 0;
        HIDWORD(v18[6]) = 0;
        IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01BD260, (__int64)v18);
        ++dword_1C01C1B18;
        v14 = v16;
        ++dword_1C01C1B68;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
        }
        v14 = v20;
      }
      return IppDereferencePath((__int64)v14);
    }
    if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v9 + 41) >= 3u )
    {
      result = *((unsigned int *)v9 + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 18;
        return WPP_SF_(*((_QWORD *)v9 + 3), v11, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
      }
    }
  }
  else if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v9 + 41) >= 4u )
  {
    result = *((unsigned int *)v9 + 11);
    if ( (result & 2) != 0 )
    {
      v11 = 17;
      return WPP_SF_(*((_QWORD *)v9 + 3), v11, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
    }
  }
  return result;
}
