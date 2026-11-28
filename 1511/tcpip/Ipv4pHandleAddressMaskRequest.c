/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C01727B0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00AA52C (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0173260 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  size_t v5; // rsi
  struct _NET_BUFFER *v6; // r14
  __int64 *v7; // r12
  IN6_ADDR *v8; // r15
  TraceLoggingHProvider v9; // rcx
  __int64 result; // rax
  unsigned __int16 v11; // dx
  IN6_ADDR *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19[32]; // [rsp+30h] [rbp-A9h] BYREF
  ULONG Mask; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+150h] [rbp+77h] BYREF
  _WORD *v22; // [rsp+158h] [rbp+7Fh] BYREF

  memset(v19, 0, 208);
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
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_GLOBAL_Control, *(_QWORD *)(a2 + 256));
    v9 = WPP_GLOBAL_Control;
  }
  result = *(_QWORD *)(*v7 + 120);
  if ( *(_BYTE *)(result + 17477) )
  {
    if ( v6->DataLength >= 0xC )
    {
      v12 = (IN6_ADDR *)&in4addr_broadcast;
      if ( *(_DWORD *)v8->u.Byte )
        v12 = v8;
      if ( *(_DWORD *)(v5 + 24) != 1 )
        v5 = 0LL;
      if ( (int)IppRouteToDestinationInternal(*v7, v12, (unsigned int *)v7, v5, &v21) < 0 )
      {
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 2) != 0 )
            return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, v13, v12);
        }
        return result;
      }
      NetioAdvanceNetBuffer(v6, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      if ( (int)IppNetAllocate(v19, (PVOID *)&v22, 0x24u, 0xCu) >= 0 )
      {
        v15 = v22;
        v16 = v21;
        *v22 = 18;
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
              0x1Cu,
              (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
          }
          IppDereferencePath(v16);
          return NetioDereferenceNetBufferList(v19[0], 1LL);
        }
        *(_DWORD *)(v18 + 8) = Mask;
        LOWORD(v19[7]) = 1;
        v19[15] = *(_QWORD *)v16;
        LOWORD(v19[6]) = 2;
        v19[19] = (__int64)v12;
        LODWORD(v19[18]) = 0;
        HIDWORD(v19[6]) = 0;
        IppSendDatagramsCommon(v17, 0, (__int64)&Ipv4Global, qword_1C01AC268, (__int64)v19);
        ++dword_1C01B0AF0;
        v14 = v16;
        ++dword_1C01B0B40;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
        }
        v14 = v21;
      }
      return IppDereferencePath(v14);
    }
    if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v9 + 41) >= 3u )
    {
      result = *((unsigned int *)v9 + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 25;
        return WPP_SF_(*((_QWORD *)v9 + 3), v11, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
      }
    }
  }
  else if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v9 + 41) >= 4u )
  {
    result = *((unsigned int *)v9 + 11);
    if ( (result & 2) != 0 )
    {
      v11 = 24;
      return WPP_SF_(*((_QWORD *)v9 + 3), v11, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
    }
  }
  return result;
}
