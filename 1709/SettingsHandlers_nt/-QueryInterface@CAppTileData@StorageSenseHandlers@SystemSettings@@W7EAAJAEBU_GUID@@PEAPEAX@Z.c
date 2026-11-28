/*
 * XREFs of ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003D3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
           (SystemSettings::StorageSenseHandlers::CAppTileData *)(a1 - 8),
           a2,
           a3);
}
