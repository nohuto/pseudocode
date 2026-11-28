/*
 * XREFs of ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801A3AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A4290 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x1801A49F0 (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::SetValue(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  int PossibleValuesAndRecordCurrentValue; // ebx
  int v6; // esi
  __int64 v7; // rbp
  const WCHAR *v8; // rax
  unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // r8
  HSTRING v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]

  if ( this[30] )
    PossibleValuesAndRecordCurrentValue = 0;
  else
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue((SystemSettings::DataModel::CPowerDuration *)this);
  v6 = -1;
  v7 = 0LL;
  if ( PossibleValuesAndRecordCurrentValue >= 0 )
  {
    while ( (unsigned int)v7 < (unsigned __int64)this[30] )
    {
      if ( LOBYTE(this[29][6 * v7 + 2]) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, this[34], a3) )
        {
          v6 = v7;
          break;
        }
      }
      else
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v8 = this[29];
        v13 = -1LL;
        v14 = -1LL;
        PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::GetResourceStringById(
                                                *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                                                + 2 * *(unsigned int *)&v8[6 * v7 + 4]),
                                                (STRSAFE_LPWSTR *)&v12,
                                                v9);
        if ( PossibleValuesAndRecordCurrentValue >= 0
          && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v12, v10) )
        {
          v6 = v7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
          break;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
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
                                                *((struct _GUID **)this[10] + 2),
                                                (struct _GUID *)*(unsigned int *)&this[29][6 * v6],
                                                (unsigned int)a3);
        if ( PossibleValuesAndRecordCurrentValue >= 0 )
          *((_DWORD *)this + 66) = v6;
      }
    }
  }
  return (unsigned int)PossibleValuesAndRecordCurrentValue;
}
