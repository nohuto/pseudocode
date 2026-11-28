/*
 * XREFs of FlOpenAdapterComplete @ 0x1C017B960
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

LONG __fastcall FlOpenAdapterComplete(struct _KEVENT *a1, LONG a2)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
  }
  a1[6].Header.LockNV = a2;
  return KeSetEvent(a1 + 5, 0, 0);
}
