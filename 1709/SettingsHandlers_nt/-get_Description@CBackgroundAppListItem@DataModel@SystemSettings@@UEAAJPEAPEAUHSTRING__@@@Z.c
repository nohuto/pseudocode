/*
 * XREFs of ?get_Description@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180094070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::get_Description(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31), a2);
}
