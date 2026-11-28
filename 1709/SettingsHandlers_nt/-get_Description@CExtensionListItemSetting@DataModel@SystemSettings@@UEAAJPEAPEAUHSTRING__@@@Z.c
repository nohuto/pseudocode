/*
 * XREFs of ?get_Description@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B14C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::get_Description(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), a2);
}
