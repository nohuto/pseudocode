/*
 * XREFs of ?GetAppID@CBadgeMetadata@@UEAAJQEAPEAG@Z @ 0x1802B71C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBadgeMetadata::GetAppID(CBadgeMetadata *this, wchar_t **const ppszAppId)
{
  return SHStrDupW(*(LPCWSTR *)&this->gap10, ppszAppId);
}
