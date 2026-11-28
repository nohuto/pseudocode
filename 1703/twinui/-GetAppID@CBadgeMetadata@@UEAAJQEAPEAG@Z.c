/*
 * XREFs of ?GetAppID@CBadgeMetadata@@UEAAJQEAPEAG@Z @ 0x1802E3430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBadgeMetadata::GetAppID(CBadgeMetadata *this, wchar_t **const ppszAppId)
{
  return SHStrDupW((LPCWSTR)this->marshaller_.ptr_, ppszAppId);
}
