/*
 * XREFs of ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180179860
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18017A020 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x18017A6B4 (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPowerDuration::SetValue(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  int PossibleValuesAndRecordCurrentValue; // ebx
  int v6; // esi
  __int64 v7; // rbp
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // r8
  HSTRING v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]

  if ( this[32] )
    PossibleValuesAndRecordCurrentValue = 0;
  else
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue((SystemSettings::DataModel::CPowerDuration *)this);
  v6 = -1;
  v7 = 0LL;
  if ( PossibleValuesAndRecordCurrentValue >= 0 )
  {
    while ( (unsigned int)v7 < (unsigned __int64)this[32] )
    {
      if ( LOBYTE(this[31][6 * v7 + 2]) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, this[36], a3) )
        {
          v6 = v7;
          break;
        }
      }
      else
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::GetResourceStringById(
                                                *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                                                + 2 * *(unsigned int *)&this[31][6 * v7 + 4]),
                                                (STRSAFE_LPWSTR *)&v11,
                                                v8);
        if ( PossibleValuesAndRecordCurrentValue >= 0
          && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v11, v9) )
        {
          v6 = v7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          break;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      v7 = (unsigned int)(v7 + 1);
      if ( PossibleValuesAndRecordCurrentValue < 0 )
        break;
    }
    if ( PossibleValuesAndRecordCurrentValue >= 0 )
    {
      if ( v6 == -1 )
      {
        return (unsigned int)-2147418113;
      }
      else
      {
        PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::g_SetPowerSettingAndValidateBounds(
                                                *((struct _GUID **)this[12] + 2),
                                                (struct _GUID *)*(unsigned int *)&this[31][6 * v6],
                                                (unsigned int)a3);
        if ( PossibleValuesAndRecordCurrentValue >= 0 )
          *((_DWORD *)this + 70) = v6;
      }
    }
  }
  return (unsigned int)PossibleValuesAndRecordCurrentValue;
}
