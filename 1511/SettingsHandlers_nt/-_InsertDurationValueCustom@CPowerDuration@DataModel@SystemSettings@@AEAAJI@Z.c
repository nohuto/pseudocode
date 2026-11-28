/*
 * XREFs of ?_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z @ 0x18017D830
 * Callers:
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18017D570 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     floorf_0 @ 0x180013E52 (floorf_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18007C504 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017D3D8 (-_EnsureCapacity@-$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(
        SystemSettings::DataModel::CPowerDuration *this,
        unsigned int a2)
{
  unsigned int v4; // ebp
  char *v5; // rbx
  unsigned int v6; // edi
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  void *v9; // r8
  unsigned __int16 **v10; // r8
  wchar_t *v11; // rcx
  STRSAFE_LPWSTR *v12; // rdx
  __int64 v13; // r8
  wchar_t *v14; // rcx
  __int64 v15; // r9
  int v16; // edi
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rdx

  v4 = (int)floorf_0((float)((float)(int)a2 / 60.0) / 60.0);
  v5 = (char *)this + 256;
  v6 = (int)floorf_0((float)(int)(a2 - 3600 * v4) / 60.0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  if ( a2 >= 0x3C )
  {
    if ( !v4 )
    {
      v10 = (unsigned __int16 **)v6;
      v11 = L"SystemSettings_PowerAndSleep_Duration_Custom_Minutes";
LABEL_5:
      *((_QWORD *)this + 34) = -1LL;
      *((_QWORD *)this + 33) = -1LL;
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)v11,
                             (STRSAFE_LPWSTR *)this + 32,
                             v10);
      goto LABEL_17;
    }
    if ( !v6 )
    {
      v10 = (unsigned __int16 **)v4;
      v11 = L"SystemSettings_PowerAndSleep_Duration_Custom_Hours";
      goto LABEL_5;
    }
    v12 = (STRSAFE_LPWSTR *)((char *)this + 256);
    *((_QWORD *)this + 33) = -1LL;
    *((_QWORD *)this + 34) = -1LL;
    if ( v4 == 1 )
    {
      if ( v6 == 1 )
      {
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_Duration_Custom_HourMinute",
                               v12,
                               (unsigned __int16 **)1,
                               1LL);
        goto LABEL_17;
      }
      v13 = 1LL;
      v14 = L"SystemSettings_PowerAndSleep_Duration_Custom_HourMinutes";
    }
    else
    {
      v13 = v4;
      if ( v6 == 1 )
      {
        v15 = 1LL;
        v14 = L"SystemSettings_PowerAndSleep_Duration_Custom_HoursMinute";
LABEL_16:
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)v14,
                               v12,
                               (unsigned __int16 **)v13,
                               v15);
        goto LABEL_17;
      }
      v14 = L"SystemSettings_PowerAndSleep_Duration_Custom_HoursMinutes";
    }
    v15 = v6;
    goto LABEL_16;
  }
  *((_QWORD *)this + 33) = -1LL;
  *((_QWORD *)this + 34) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_Duration_Custom_Seconds",
                         (STRSAFE_LPWSTR *)this + 32,
                         v7);
LABEL_17:
  v16 = ResourceStringById;
  if ( ResourceStringById < 0 )
    goto LABEL_23;
  v17 = (_QWORD *)((char *)this + 216);
  v16 = 0;
  v18 = v17[1];
  if ( v18 != v17[3]
    || (v16 = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                v17,
                v18 + 1,
                v9),
        v16 >= 0) )
  {
    ++v17[1];
    v19 = *v17 + 4 * (3LL * v17[1] - 3);
    if ( v19 )
    {
      *(_QWORD *)v19 = a2 | 0x100000000LL;
      *(_DWORD *)(v19 + 8) = 0;
    }
  }
  if ( v16 < 0 )
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v16;
}
