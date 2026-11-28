/*
 * XREFs of ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059600
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800452E4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A3620 (-CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LegacyInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114D90 (-QueryInterface@LegacyInterruptSource@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall LegacyInterruptSource::QueryInterface(
        LegacyInterruptSource *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`LegacyInterruptSource::QueryInterface'::`2'::qit, a2, a3);
}
