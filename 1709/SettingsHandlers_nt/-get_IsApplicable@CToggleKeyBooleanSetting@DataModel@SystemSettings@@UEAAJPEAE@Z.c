/*
 * XREFs of ?get_IsApplicable@CToggleKeyBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180079D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = *((_QWORD *)this + 12);
  v3 = byte_1803B7148;
  if ( *(_DWORD *)(v2 + 36) == 1 )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
