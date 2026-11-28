/*
 * XREFs of IPSecTraceFilterV6 @ 0x1C0224828
 * Callers:
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0210AC0 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceFilter @ 0x1C021C648 (IPSecTraceFilter.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_ @ 0x1C0180238 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall IPSecTraceFilterV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
    if ( (unsigned int)result >= (unsigned int)a2 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      return WPP_SF__IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a1 + 16);
  }
  return result;
}
