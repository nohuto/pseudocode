/*
 * XREFs of FlOpenAdapterComplete @ 0x1C0189B50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

LONG __fastcall FlOpenAdapterComplete(struct _KEVENT *a1, LONG a2)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids);
  }
  a1[6].Header.LockNV = a2;
  return KeSetEvent(a1 + 5, 0, 0);
}
