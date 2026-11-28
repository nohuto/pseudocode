/*
 * XREFs of ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800358EC
 * Callers:
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180035240 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800359B0 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180031F08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

const WCHAR **__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const WCHAR *a2,
        char a3)
{
  unsigned __int64 v3; // rbp
  const WCHAR **v4; // rdi
  unsigned __int64 v5; // rsi
  const WCHAR **v9; // rbx

  v3 = *((_QWORD *)this + 31);
  v4 = 0LL;
  v5 = 0LL;
  while ( v5 < v3 )
  {
    if ( v4 )
      break;
    v9 = *(const WCHAR ***)(*((_QWORD *)this + 30) + 8 * v5);
    if ( !a3
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v9 + 3,
           a2,
           -1) == 2 )
    {
      v4 = v9;
      if ( v9 )
        continue;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v9,
           a2,
           -1) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v9 + 6,
           a2,
           -1) == 2 )
    {
      v4 = v9;
    }
    ++v5;
  }
  return v4;
}
