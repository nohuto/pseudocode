/*
 * XREFs of ?QueryInterface@CFSInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSInterruptSource::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSInterruptSource::QueryInterface((CFSInterruptSource *)(a1 - 8), a2, a3);
}
