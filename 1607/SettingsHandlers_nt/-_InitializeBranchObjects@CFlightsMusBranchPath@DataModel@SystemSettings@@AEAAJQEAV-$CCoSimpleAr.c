/*
 * XREFs of ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801DE038
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DDA40 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800AA2C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801DAAC4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801DAAC4.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x1801DC258 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_1801DC258.c)
 *     ?_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@PEAPEAVFlightingBranch@23@_N@Z @ 0x1801DDDC8 (-_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV-$CCoSim.c)
 *     ?_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801DDED4 (-_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingTelemetryFlags@@@Z @ 0x1801DEA80 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_InitializeBranchObjects(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  SystemSettings::DataModel::CFlightsMusBranchPath *v6; // rcx
  int updated; // eax
  __int64 v8; // rdx
  bool v10; // sf
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  _QWORD *v13; // rdi
  char v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  bool v22; // sf
  __int64 *v23; // rbx
  __int64 v24; // rcx
  unsigned int BranchObjectFromName; // esi
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // edi
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  unsigned __int16 pvData[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  memset_0(pvData, 0, 0x208uLL);
  v4 = a1[10];
  pcbData = 520;
  v5 = SHGetValueW(*(HKEY *)(v4 + 16), *(LPCWSTR *)(v4 + 24), *(LPCWSTR *)(v4 + 32), 0LL, pvData, &pcbData);
  if ( v5 == 2 )
  {
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_GetBuildBranchName(v6, &v31) < 0 )
    {
      updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v31,
                  (char *)L"rs1_release",
                  0xFFFFFFFFFFFFFFFFuLL);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 481LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)updated);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        return (unsigned int)v5;
      }
    }
    updated = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(a1, v31, 16LL, 1LL);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 485LL;
      goto LABEL_9;
    }
    updated = StringCchCopyW(pvData, 0x104uLL, (size_t *)v31);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 488LL;
      goto LABEL_9;
    }
    v5 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  }
  v10 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v10 = v5 < 0;
  }
  if ( v10 )
  {
    v11 = 493LL;
LABEL_16:
    v12 = (unsigned int)v5;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)v12);
    return (unsigned int)v5;
  }
  v13 = a1 + 43;
  v14 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 43);
  if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
              v15,
              (const WCHAR *)pvData,
              a2,
              a1 + 43,
              0) < 0 )
  {
    v14 = 0;
    v16 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(a1 + 43);
    v5 = v16;
    if ( v16 < 0 )
    {
      v12 = (unsigned int)v16;
      v11 = 504LL;
      goto LABEL_17;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 16LL,
            (char *)pvData,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v17;
    if ( v17 < 0 )
    {
      v12 = (unsigned int)v17;
      v11 = 507LL;
      goto LABEL_17;
    }
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 64LL,
            (char *)&PreviousValue,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v18;
    if ( v18 < 0 )
    {
      v12 = (unsigned int)v18;
      v11 = 510LL;
      goto LABEL_17;
    }
    *(_BYTE *)(*v13 + 88LL) = 1;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 40LL,
            (char *)pvData,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v19;
    if ( v19 < 0 )
    {
      v12 = (unsigned int)v19;
      v11 = 514LL;
      goto LABEL_17;
    }
  }
  memset_0(v35, 0, 0x208uLL);
  pcbData = 520;
  v5 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         L"UserPreferredBranchName",
         0LL,
         v35,
         &pcbData);
  if ( v5 == 2 )
  {
    v20 = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
            a1,
            *(_QWORD *)(*v13 + 16LL),
            256LL,
            1LL);
    v5 = v20;
    if ( v20 < 0 )
    {
      v12 = (unsigned int)v20;
      v11 = 525LL;
      goto LABEL_17;
    }
    v21 = StringCchCopyW(v35, 0x104uLL, *(size_t **)(*v13 + 16LL));
    v5 = v21;
    if ( v21 < 0 )
    {
      v12 = (unsigned int)v21;
      v11 = 528LL;
      goto LABEL_17;
    }
    v5 = 0;
  }
  v22 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v22 = v5 < 0;
  }
  if ( v22 )
  {
    v11 = 533LL;
    goto LABEL_16;
  }
  v23 = a1 + 44;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 44);
  BranchObjectFromName = SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
                           v24,
                           (const WCHAR *)v35,
                           a2,
                           a1 + 44,
                           0);
  if ( (BranchObjectFromName & 0x80000000) == 0 )
    return BranchObjectFromName;
  v26 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(v23);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 543LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v26);
    return BranchObjectFromName;
  }
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *v23 + 16,
          (char *)v35,
          0xFFFFFFFFFFFFFFFFuLL);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 546LL;
    goto LABEL_50;
  }
  if ( v14
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)(*v23 + 16),
         (const WCHAR **)(*v13 + 16LL)) == 2 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v23 + 64,
            (char *)&PreviousValue,
            0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            *v23 + 64,
            *v13 + 16LL);
  }
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x230,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v28);
    return v29;
  }
  *(_BYTE *)(*v23 + 88) = 1;
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *v23 + 40,
          (char *)v35,
          0xFFFFFFFFFFFFFFFFuLL);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 566LL;
    goto LABEL_50;
  }
  return BranchObjectFromName;
}
