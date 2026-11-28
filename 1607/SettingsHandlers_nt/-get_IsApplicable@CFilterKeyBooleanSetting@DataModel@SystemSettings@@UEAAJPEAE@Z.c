/*
 * XREFs of ?get_IsApplicable@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180068B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = *((_QWORD *)this + 10);
  v3 = word_18044C9B8;
  if ( *(_DWORD *)(v2 + 36) == 1 )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
