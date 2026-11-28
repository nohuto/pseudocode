/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180294D20
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180298848 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804B973C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

HRESULT __fastcall CStoreHandler::GetUIName(CStoreHandler *this, wchar_t **ppszName)
{
  wchar_t *pszStringData; // rax
  void *v4; // [rsp+20h] [rbp-18h]

  pszStringData = this->_spszHintAppDisplayName._pszStringData;
  if ( pszStringData && *pszStringData )
    return SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 3107, ppszName, pszStringData);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HINSTANCE__ *)&CLSID_OpenControlPanel,
             0xC2Fu,
             0,
             ResourceStringAllocCopyExCoAlloc,
             v4,
             ppszName);
}
