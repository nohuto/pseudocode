/*
 * XREFs of ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CDataSetting::QueryInterface(
           (SystemSettings::DataModel::CDataSetting *)(a1 - 32),
           a2,
           a3);
}
