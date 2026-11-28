/*
 * XREFs of ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180297C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetDefaultIcon(LPWSTR *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 8, a2, a3);
}
