/*
 * XREFs of ?GetValue@CBoolSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180058C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBoolSetting::GetValue(
        SystemSettings::DataModel::CBoolSetting *this,
        struct IInspectable **a2)
{
  char v3; // al

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBoolSetting *))(*(_QWORD *)this + 256LL))(this);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3 != 0, a2);
}
