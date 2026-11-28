/*
 * XREFs of ?SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800A5940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::SetValueString(LPCWCH *this, HSTRING string)
{
  int v3; // ebx
  char *StringRawBuffer; // rsi

  v3 = 0;
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(this[33], -1, (LPCWCH)StringRawBuffer, -1, 0) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 33),
           StringRawBuffer,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  }
  return (unsigned int)v3;
}
