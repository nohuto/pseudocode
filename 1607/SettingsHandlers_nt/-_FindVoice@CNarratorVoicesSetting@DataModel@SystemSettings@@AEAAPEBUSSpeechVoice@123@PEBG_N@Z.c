/*
 * XREFs of ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18006A93C
 * Callers:
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006A630 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006A9D8 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180066FB8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

const WCHAR **__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  const WCHAR **v3; // rbx
  unsigned __int64 v4; // rdi
  const WCHAR **v7; // rsi

  v2 = *((_QWORD *)this + 33);
  v3 = 0LL;
  v4 = 0LL;
  while ( v4 < v2 )
  {
    if ( v3 )
      break;
    v7 = *(const WCHAR ***)(*((_QWORD *)this + 32) + 8 * v4);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v7 + 3,
           a2,
           -1) == 2 )
    {
      v3 = v7;
      if ( v7 )
        continue;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v7,
           a2,
           -1) == 2 )
      v3 = v7;
    ++v4;
  }
  return v3;
}
