/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C0178194
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV6_ @ 0x1C01783D8 (WPP_SF__IPV6_.c)
 */

__int64 __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  size_t v6; // rbx
  __int64 v7; // rdi
  __int64 *v8; // r14
  TraceLoggingHProvider v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  IN6_ADDR *v12; // r9
  size_t v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rax
  PVOID v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19[28]; // [rsp+50h] [rbp-B0h] BYREF
  IN6_ADDR v20; // [rsp+130h] [rbp+30h] BYREF

  memset(v19, 0, 216);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = *(__int64 **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v20 = *(IN6_ADDR *)*(_QWORD *)(a2 + 256);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3, &v20);
    v9 = WPP_GLOBAL_Control;
  }
  result = *(unsigned int *)(v6 + 24);
  if ( (_DWORD)result == 3 )
  {
    if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)v9 + 41) >= 4u )
    {
      result = *((unsigned int *)v9 + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 11LL;
        v12 = **(IN6_ADDR ***)(v6 + 16);
        return WPP_SF__IPV6_(*((_QWORD *)v9 + 3), v11, a3, v12);
      }
    }
  }
  else
  {
    v13 = 0LL;
    if ( (_DWORD)result == 1 )
      v13 = v6;
    result = IppRouteToDestinationInternal(*v8, &v20, (unsigned int *)v8, v13, (__int64 *)&v17);
    if ( (int)result >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v19, 0, 0xD8uLL);
      result = IppNetAllocate(v19, &v16, 0x40u, *(_DWORD *)(v7 + 24));
      if ( (int)result >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v16, *(unsigned int *)(v7 + 24), v18);
        v14 = (__int64)v17;
        v15 = *v17;
        LODWORD(v19[18]) = 0;
        v19[15] = v15;
        v19[19] = (__int64)&v20;
        HIDWORD(v19[26]) = *(_DWORD *)(a1 + 4);
        LOBYTE(v19[26]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, (__int64)v19);
        return IppDereferencePath(v14);
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 2) != 0 )
          return WPP_SF_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   0xDu,
                   (__int64)&WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids);
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 2) != 0 )
        {
          v11 = 12LL;
          v12 = &v20;
          return WPP_SF__IPV6_(*((_QWORD *)v9 + 3), v11, a3, v12);
        }
      }
    }
  }
  return result;
}
