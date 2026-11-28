/*
 * XREFs of ?IsDirty@CFolderShortcut@@WBI@EAAJXZ @ 0x18017B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderShortcut::IsDirty(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 24));
}
