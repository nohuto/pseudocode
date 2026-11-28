/*
 * XREFs of ?GetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800FA5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::GetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  if ( *((_DWORD *)this + 54) == 3 )
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(
             *(_BYTE *)(*((_QWORD *)this + 26) + 112LL) == 1,
             a2);
  else
    return SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 26) + 72LL)
                             + 24LL * *(unsigned __int8 *)(*((_QWORD *)this + 26) + 112LL)),
             a2);
}
