/*
 * XREFs of ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104410
 * Callers:
 *     ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C7F2C (-CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010578C (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CFSInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177080 (-QueryInterface@CFSInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSInterruptSource::QueryInterface(CFSInterruptSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CFSInterruptSource::QueryInterface'::`2'::qit, a2, a3);
}
