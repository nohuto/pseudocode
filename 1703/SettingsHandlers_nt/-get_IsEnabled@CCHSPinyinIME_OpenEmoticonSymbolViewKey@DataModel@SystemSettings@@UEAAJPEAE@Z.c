/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161A10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::get_IsEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // r8

  v3 = *(_BYTE *)(*((_QWORD *)this + 36) + 124LL);
  *a2 = v3;
  if ( v3 )
  {
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  return 0LL;
}
