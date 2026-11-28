/*
 * XREFs of ?QueryInterface@CMbnEventListener@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6AE0
 * Callers:
 *     ?QueryInterface@CMbnEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040600 (-QueryInterface@CMbnEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CMbnEventListener::QueryInterface(
        SystemSettings::DataModel::CMbnEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 168, (LPCQITAB)&off_180326F98, a2, a3);
}
