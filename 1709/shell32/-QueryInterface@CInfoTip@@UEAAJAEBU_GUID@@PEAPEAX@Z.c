/*
 * XREFs of ?QueryInterface@CInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020CBA0
 * Callers:
 *     ?QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114540 (-QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114550 (-QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInfoTip::QueryInterface(CInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FF7D0, a2, a3);
}
