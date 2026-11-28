/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BBDD0
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BA9A0 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1804BC440 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BD090 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1804BD220 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1804BD954 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1804BEB70 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        IExtensionListItem *pExt,
        EXTENSION_STATE *pState)
{
  int ExtensionIdFromExtensionItem; // ebx
  const wchar_t *StringRawBuffer; // rax
  Windows::Internal::String strExtensionId; // [rsp+40h] [rbp+18h] BYREF

  memset_0(pState, 0, sizeof(EXTENSION_STATE));
  pState->dwPinnedOrder = -1;
  strExtensionId._hstring = 0LL;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(pExt, &strExtensionId);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
    ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, pState);
  }
  if ( strExtensionId._hstring )
    WindowsDeleteString(strExtensionId._hstring);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
