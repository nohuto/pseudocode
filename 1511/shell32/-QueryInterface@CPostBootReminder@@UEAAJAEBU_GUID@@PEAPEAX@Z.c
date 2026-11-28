/*
 * XREFs of ?QueryInterface@CPostBootReminder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAF10
 * Callers:
 *     ?QueryInterface@CPostBootReminder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B450 (-QueryInterface@CPostBootReminder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPostBootReminder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B460 (-QueryInterface@CPostBootReminder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPostBootReminder::QueryInterface(CPostBootReminder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180603CE0, a2, a3);
}
