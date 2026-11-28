/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18020EBB4
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F0970 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CSettingsManager::DeleteOnlineHistory(CSettingsManager *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteOnlineHistorySettingEntry);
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
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteOnlineHistory, v2);
  return v3;
}
