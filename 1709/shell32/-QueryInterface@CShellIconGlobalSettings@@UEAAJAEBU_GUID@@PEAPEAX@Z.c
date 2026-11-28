/*
 * XREFs of ?QueryInterface@CShellIconGlobalSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C4360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellIconGlobalSettings::QueryInterface(
        CShellIconGlobalSettings *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180500240, a2, a3);
}
