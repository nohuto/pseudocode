/*
 * XREFs of ?get_Id@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AB770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::get_Id(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28), a2);
}
