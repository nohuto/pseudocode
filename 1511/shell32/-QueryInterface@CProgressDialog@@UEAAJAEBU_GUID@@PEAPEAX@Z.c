/*
 * XREFs of ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180030E40
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADA0 (-QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADB0 (-QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADC0 (-QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADD0 (-QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADE0 (-QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017ADF0 (-QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AE00 (-QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialog::QueryInterface(CProgressDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806029E0, a2, a3);
}
