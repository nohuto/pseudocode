/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18003372C
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180032E24 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_stopEvent )
    return 0LL;
  v0 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(g_stopEvent, 0xFFFFFFFF, -2147023436);
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x147,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
