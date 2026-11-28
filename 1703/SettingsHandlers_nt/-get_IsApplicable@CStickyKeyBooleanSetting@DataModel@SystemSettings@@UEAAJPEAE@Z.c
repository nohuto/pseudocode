/*
 * XREFs of ?get_IsApplicable@CStickyKeyBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007BB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CStickyKeyBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CStickyKeyBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = *((_QWORD *)this + 10);
  v3 = byte_180403B48;
  if ( *(_DWORD *)(v2 + 36) == 1 )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
