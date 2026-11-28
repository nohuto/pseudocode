/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18032AB84
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18030D840 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CSettingsManager::DeleteOnlineHistory(CConnectedSearchTransport **this)
{
  int v2; // eax
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteOnlineHistorySettingEntry);
  v2 = CConnectedSearchTransport::_HttpRequest(this[2], 6u, L"POST", 0LL, (const wchar_t *)&pszDefault, 0, 0LL, 0LL);
  v3 = v2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteOnlineHistory, v2);
  return v3;
}
