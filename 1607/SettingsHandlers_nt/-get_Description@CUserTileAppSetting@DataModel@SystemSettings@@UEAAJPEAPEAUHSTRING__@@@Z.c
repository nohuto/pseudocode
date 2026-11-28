/*
 * XREFs of ?get_Description@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FAB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::get_Description(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 64LL))(*((_QWORD *)this + 26), a2);
}
