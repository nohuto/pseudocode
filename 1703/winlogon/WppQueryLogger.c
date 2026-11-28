/*
 * XREFs of WppQueryLogger @ 0x14003D650
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140004C90 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

ULONG64 WppQueryLogger()
{
  ULONG v0; // eax
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&Properties, 0, sizeof(Properties));
  Properties.Wnode.BufferSize = 120;
  Properties.Wnode.Flags = 0x20000;
  v0 = ControlTraceW(0LL, (LPCWSTR)s_WppLogSessionName, &Properties, 0);
  if ( !v0 || v0 == 234 )
    return Properties.Wnode.HistoricalContext;
  else
    return 0LL;
}
