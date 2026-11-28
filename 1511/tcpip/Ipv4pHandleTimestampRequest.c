/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C0172EA4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0173260 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  size_t v6; // rbx
  struct _NET_BUFFER *v7; // r15
  __int64 *v8; // rsi
  IN6_ADDR *v9; // r14
  TraceLoggingHProvider v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  IN6_ADDR *v13; // r9
  __int64 v14; // rsi
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  _WORD *v19; // r8
  __int64 *v20; // rbx
  __int64 v21; // rcx
  _DWORD *v22; // rax
  _DWORD *v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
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
      WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, a3, *(_QWORD *)(a2 + 256));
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
        v12 = 18LL;
        v13 = **(IN6_ADDR ***)(v6 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, a3, v13);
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
        return WPP_SF_(*((_QWORD *)v10 + 3), 0x13u, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*v8, v9, (unsigned int *)v8, v6, (__int64 *)&v24) >= 0 )
  {
    v14 = (__int64)v24;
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
              0x15u,
              (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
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
      RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, v19 + 4, 4LL, &v26);
      Time.QuadPart = MEMORY[0xFFFFF78000000014];
      RtlTimeToTimeFields(&Time, &TimeFields);
      v20 = v24;
      v21 = (unsigned int)(TimeFields.Milliseconds
                         + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour)));
      v22 = v23;
      v23[3] = v21;
      v22[4] = v21;
      LOWORD(v27[7]) = 1;
      v27[15] = *v20;
      v27[19] = (__int64)v9;
      LODWORD(v27[18]) = 0;
      LOWORD(v27[6]) = 2;
      HIDWORD(v27[6]) = 0;
      IppSendDatagramsCommon(v21, 0, (__int64)&Ipv4Global, qword_1C01AC268, (__int64)v27);
      ++dword_1C01B0AF0;
      v18 = (__int64)v20;
      ++dword_1C01B0B30;
      return IppDereferencePath(v18);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
    }
LABEL_33:
    v18 = v14;
    return IppDereferencePath(v18);
  }
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v12 = 20LL;
      v13 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, a3, v13);
    }
  }
  return result;
}
