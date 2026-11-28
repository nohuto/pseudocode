/*
 * XREFs of ?QueryInterface@CDateGroupingDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025B3D0
 * Callers:
 *     ?QueryInterface@CDateGroupingDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763C0 (-QueryInterface@CDateGroupingDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDateGroupingDescription::QueryInterface(
        CDateGroupingDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDateGroupingDescription::QueryInterface'::`2'::qit, a2, a3);
}
