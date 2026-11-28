/*
 * XREFs of ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024C60
 * Callers:
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x180024DE4 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressTimer::QueryInterface(CProgressTimer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A6078, a2, a3);
}
