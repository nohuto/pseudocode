/*
 * XREFs of ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x18016BC08
 * Callers:
 *     ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162F70 (-HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::_ClearText(RTL_SRWLOCK *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&this[32],
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039C408);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&this[35],
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039C4B8);
  BYTE1(this[50].Ptr) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180344A18);
}
