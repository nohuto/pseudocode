/*
 * XREFs of ?get_Description@?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::get_Description(
        __int64 a1,
        HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 200), a2);
}
