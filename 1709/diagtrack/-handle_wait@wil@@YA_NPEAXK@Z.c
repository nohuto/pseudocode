/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800ABBA4
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800A30F4 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800A34AC (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800A399C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800A399C.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A8B7C (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // ecx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2364LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v3);
    __debugbreak();
  }
  return 1;
}
