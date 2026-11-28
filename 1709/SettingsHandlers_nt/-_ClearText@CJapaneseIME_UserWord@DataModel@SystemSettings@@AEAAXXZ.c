/*
 * XREFs of ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x180118178
 * Callers:
 *     ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180108150 (-HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::_ClearText(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 272,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180313F60);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 296,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180314068);
  *((_BYTE *)this + 417) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
}
