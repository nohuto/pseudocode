/*
 * XREFs of ?QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003CCD0
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180036D10 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801154E0 (-QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801154F0 (-QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChangeNotify::QueryInterface(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CChangeNotify::QueryInterface'::`2'::qit, a2, a3);
}
