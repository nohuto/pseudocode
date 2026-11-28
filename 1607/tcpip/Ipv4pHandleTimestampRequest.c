/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C01800DC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppNetAllocate @ 0x1C00B00A4 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0180494 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  struct _NET_BUFFER *v7; // r15
  __int64 *v8; // rsi
  IN6_ADDR *v9; // r14
  TraceLoggingHProvider v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  IN6_ADDR *v13; // r9
  char *v14; // rsi
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  _WORD *v19; // r8
  __int64 *v20; // rbx
  int v21; // ecx
  _DWORD *v22; // rax
  _DWORD *v23; // [rsp+38h] [rbp-D0h] BYREF
  char *v24; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v26[8]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27[26]; // [rsp+58h] [rbp-B0h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+128h] [rbp+20h] BYREF

  memset(v27, 0, sizeof(v27));
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = *(struct _NET_BUFFER **)(v5 + 8);
  v8 = *(__int64 **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v9 = *(IN6_ADDR **)(a2 + 256);
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v4, *(_QWORD *)(a2 + 256));
      v10 = WPP_GLOBAL_Control;
    }
    result = (__int64)&WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v10 + 41) >= 4u )
    {
      result = *((unsigned int *)v10 + 11);
      if ( (result & 2) != 0 )
      {
        v12 = 11LL;
        v13 = **(IN6_ADDR ***)(v6 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
      }
    }
    return result;
  }
  if ( v7->DataLength < 0x14 )
  {
    if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v10 + 41) >= 3u )
    {
      result = *((unsigned int *)v10 + 11);
      if ( (result & 2) != 0 )
        return WPP_SF_(*((_QWORD *)v10 + 3), 0xCu, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*v8, v9, (unsigned int *)v8, v6, &v24) >= 0 )
  {
    v14 = v24;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v24);
    v16 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v17 = *NextHopFromPath;
      if ( v17 == 1634496585 )
      {
        if ( v16[6] == 4 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
          }
          if ( *v16 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          goto LABEL_33;
        }
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    NetioAdvanceNetBuffer(v7, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v27, (PVOID *)&v23, 0x24u, 0x14u) >= 0 )
    {
      v19 = v23;
      *(_WORD *)v23 = 14;
      v19[2] = *(_WORD *)(a1 + 4);
      v19[3] = *(_WORD *)(a1 + 6);
      v19[1] = 0;
      RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, v19 + 4, 4LL, v26);
      Time.QuadPart = MEMORY[0xFFFFF78000000014];
      RtlTimeToTimeFields(&Time, &TimeFields);
      v20 = (__int64 *)v24;
      v21 = TimeFields.Milliseconds + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour));
      v22 = v23;
      v23[3] = v21;
      v22[4] = v21;
      LOWORD(v27[7]) = 1;
      v27[15] = *v20;
      v27[19] = (__int64)v9;
      LODWORD(v27[18]) = 0;
      LOWORD(v27[6]) = 2;
      HIDWORD(v27[6]) = 0;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01BD260, (__int64)v27);
      ++dword_1C01C1B18;
      v18 = (__int64)v20;
      ++dword_1C01C1B58;
      return IppDereferencePath(v18);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
    }
LABEL_33:
    v18 = (__int64)v14;
    return IppDereferencePath(v18);
  }
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v12 = 13LL;
      v13 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
    }
  }
  return result;
}
