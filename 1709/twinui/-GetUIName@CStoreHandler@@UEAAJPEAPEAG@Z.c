/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18027AE70
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18027EAFC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804830DC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

HRESULT __fastcall CStoreHandler::GetUIName(CStoreHandler *this, wchar_t **ppszName)
{
  wchar_t *pszStringData; // rax
  void *v4; // [rsp+20h] [rbp-18h]

  pszStringData = this->_spszHintAppDisplayName._pszStringData;
  if ( pszStringData && *pszStringData )
    return SHFormatResMessageArgAlloc((HINSTANCE__ *)&LInf, 3107, ppszName, pszStringData);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HINSTANCE__ *)&LInf,
             0xC2Fu,
             0,
             ResourceStringAllocCopyExCoAlloc,
             v4,
             ppszName);
}
