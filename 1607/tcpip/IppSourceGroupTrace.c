/*
 * XREFs of IppSourceGroupTrace @ 0x1C015E470
 * Callers:
 *     IppProcessAddSource @ 0x1C015DE98 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015DFC8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015E09C (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x1C015E300 (IppProcessUnblockSource.c)
 * Callees:
 *     WPP_SF_s_IPV4__IPV4_ @ 0x1C015E650 (WPP_SF_s_IPV4__IPV4_.c)
 *     WPP_SF_s_IPV6__IPV6_ @ 0x1C015E768 (WPP_SF_s_IPV6__IPV6_.c)
 */

__int64 __fastcall IppSourceGroupTrace(__int64 a1, int a2, int *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4, a5);
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4, a5);
    }
  }
  return result;
}
