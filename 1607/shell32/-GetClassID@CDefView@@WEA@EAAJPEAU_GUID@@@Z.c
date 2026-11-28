/*
 * XREFs of ?GetClassID@CDefView@@WEA@EAAJPEAU_GUID@@@Z @ 0x1801B2FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::GetClassID(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 64));
}
