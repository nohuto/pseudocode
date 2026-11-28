/*
 * XREFs of ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EB040
 * Callers:
 *     ?QueryInterface@LegacyInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B5440 (-QueryInterface@LegacyInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall LegacyInterruptSource::QueryInterface(
        LegacyInterruptSource *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`LegacyInterruptSource::QueryInterface'::`2'::qit, a2, a3);
}
