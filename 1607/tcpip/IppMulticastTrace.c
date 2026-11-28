/*
 * XREFs of IppMulticastTrace @ 0x1C00A88CC
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A843C (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A85D4 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00A886C (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C0165B50 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C0165CA0 (WPP_SF_Ds_IPV6_.c)
 */

__int64 __fastcall IppMulticastTrace(unsigned int a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   *(_QWORD *)(a4 + 8),
                   (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                   *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                   a2,
                   **(_QWORD **)(a4 + 16));
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   *(_QWORD *)(a4 + 8),
                   (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                   *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                   a2,
                   **(_QWORD **)(a4 + 16));
      }
    }
  }
  return result;
}
