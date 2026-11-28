/*
 * XREFs of ?QueryInterface@CEnumShellItemsFromHDROP@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180242040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumShellItemsFromHDROP::QueryInterface(
        CEnumShellItemsFromHDROP *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180620D98, a2, a3);
}
