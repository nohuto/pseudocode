/*
 * XREFs of IppRouteTrace @ 0x1C00B1638
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AB3BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDereferenceRouteForUser @ 0x1C00B12BC (IppDereferenceRouteForUser.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_d @ 0x1C0161BF4 (WPP_SF_Ds_IPV4_d.c)
 *     WPP_SF_Ds_IPV4_d_IPV4_ @ 0x1C0161CA8 (WPP_SF_Ds_IPV4_d_IPV4_.c)
 *     WPP_SF_Ds_IPV6_d @ 0x1C0161D74 (WPP_SF_Ds_IPV6_d.c)
 *     WPP_SF_Ds_IPV6_d_IPV6_ @ 0x1C0161E2C (WPP_SF_Ds_IPV6_d_IPV6_.c)
 */

__int64 __fastcall IppRouteTrace(unsigned int a1, __int64 a2, int *a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    if ( a7 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
        if ( (unsigned int)result >= a1 )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x40) != 0 )
            return WPP_SF_Ds_IPV4_d_IPV4_(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     a2,
                     a7,
                     *(_DWORD *)(a6 + 8),
                     a2,
                     a4,
                     a5,
                     a7);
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
            return WPP_SF_Ds_IPV4_d(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, 0, *(_DWORD *)(a6 + 8), a2, a4, a5);
        }
      }
    }
  }
  else if ( a7 )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_d_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a7,
                   (_DWORD)a3,
                   *(_DWORD *)(a6 + 8),
                   a2,
                   a4,
                   a5,
                   a7);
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
          return WPP_SF_Ds_IPV6_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0, (_DWORD)a3, *(_DWORD *)(a6 + 8), a2, a4, a5);
      }
    }
  }
  return result;
}
