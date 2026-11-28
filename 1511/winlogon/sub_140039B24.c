/*
 * XREFs of sub_140039B24 @ 0x140039B24
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140025020 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

ULONG64 sub_140039B24()
{
  ULONG v0; // eax
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&Properties, 0, sizeof(Properties));
  Properties.Wnode.BufferSize = 120;
  Properties.Wnode.Flags = 0x20000;
  v0 = ControlTraceW(0LL, s_WppLogSessionName, &Properties, 0);
  if ( !v0 || v0 == 234 )
    return Properties.Wnode.HistoricalContext;
  else
    return 0LL;
}
