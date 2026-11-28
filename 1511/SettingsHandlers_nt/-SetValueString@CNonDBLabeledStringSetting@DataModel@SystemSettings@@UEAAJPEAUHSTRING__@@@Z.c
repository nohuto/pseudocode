/*
 * XREFs of ?SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800B0C80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::SetValueString(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        HSTRING string)
{
  int v3; // ebx
  size_t *StringRawBuffer; // rsi

  v3 = 0;
  StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(*((LPCWCH *)this + 29), -1, (LPCWCH)StringRawBuffer, -1, 0) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 232,
           StringRawBuffer,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  }
  return (unsigned int)v3;
}
