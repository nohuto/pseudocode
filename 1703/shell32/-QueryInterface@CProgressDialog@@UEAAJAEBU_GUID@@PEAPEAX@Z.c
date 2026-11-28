/*
 * XREFs of ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035B950
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119390 (-QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193A0 (-QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193B0 (-QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193C0 (-QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193D0 (-QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193E0 (-QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801193F0 (-QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialog::QueryInterface(CProgressDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501D80, a2, a3);
}
