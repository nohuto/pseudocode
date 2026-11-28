/*
 * XREFs of ?QueryInterface@LegacyInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall LegacyInterruptSource::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return LegacyInterruptSource::QueryInterface((LegacyInterruptSource *)(a1 - 8), a2, a3);
}
