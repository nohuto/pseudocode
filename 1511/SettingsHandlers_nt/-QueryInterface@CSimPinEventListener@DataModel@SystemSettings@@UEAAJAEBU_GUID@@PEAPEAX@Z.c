/*
 * XREFs of ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5BC0
 * Callers:
 *     ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014CF0 (-QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
        SystemSettings::DataModel::CSimPinEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 168, (LPCQITAB)&off_1803026C8, a2, a3);
}
