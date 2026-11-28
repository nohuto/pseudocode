/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18022B814
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E570 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CSettingsManager::DeleteOnlineHistory(CSettingsManager *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteOnlineHistorySettingEntry);
  v2 = CConnectedSearchTransport::_HttpRequest(
         this->_spTransport.ptr_,
         6u,
         L"POST",
         0LL,
         (wchar_t *)pszStatus,
         Default,
         0LL,
         0LL);
  v3 = v2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteOnlineHistory, v2);
  return v3;
}
