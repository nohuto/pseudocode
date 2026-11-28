/*
 * XREFs of ?QueryInterface@CSimPinEventListener@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003D6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CSimPinEventListener::QueryInterface(
           (SystemSettings::DataModel::CSimPinEventListener *)(a1 - 8),
           a2,
           a3);
}
