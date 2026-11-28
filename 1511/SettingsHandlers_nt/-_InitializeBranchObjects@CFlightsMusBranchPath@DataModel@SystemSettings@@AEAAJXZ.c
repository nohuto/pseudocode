/*
 * XREFs of ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1F98
 * Callers:
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B23A4 (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AE524 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801AE524.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x1801AFBFC (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_1801AFBFC.c)
 *     ?_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801B19B4 (-_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B2598 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_InitializeBranchObjects(
        SystemSettings::DataModel::CFlightsMusBranchPath *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  SystemSettings::DataModel::CFlightsMusBranchPath *v4; // rcx
  int updated; // eax
  __int64 v6; // rdx
  bool v7; // sf
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  char *v10; // rdi
  int v11; // eax
  bool v12; // sf
  char *v13; // rbx
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // edi
  DWORD pcbData[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B8h]
  unsigned __int16 pvData[264]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  pvData[0] = 0;
  memset_0(&pvData[1], 0, 0x206uLL);
  v2 = *((_QWORD *)this + 8);
  pcbData[0] = 520;
  v3 = SHGetValueW(*(HKEY *)(v2 + 16), *(LPCWSTR *)(v2 + 24), *(LPCWSTR *)(v2 + 32), 0LL, pvData, pcbData);
  if ( v3 == 2 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_GetBuildBranchName(v4, &v23) < 0 )
    {
      updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v23,
                  (size_t *)L"fbl_impressive",
                  0xFFFFFFFFFFFFFFFFuLL);
      v3 = updated;
      if ( updated < 0 )
      {
        v6 = 394LL;
LABEL_9:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)updated);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        return (unsigned int)v3;
      }
    }
    updated = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(this, v23, 16LL, 1LL);
    v3 = updated;
    if ( updated < 0 )
    {
      v6 = 398LL;
      goto LABEL_9;
    }
    updated = StringCchCopyW(pvData, 0x104uLL, v23);
    v3 = updated;
    if ( updated < 0 )
    {
      v6 = 401LL;
      goto LABEL_9;
    }
    v3 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  v7 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v7 = v3 < 0;
  }
  if ( v7 )
  {
    v8 = (unsigned int)v3;
    v9 = 406LL;
LABEL_46:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)v8);
    return (unsigned int)v3;
  }
  v10 = (char *)this + 328;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>((__int64 *)this + 41);
  v3 = v11;
  if ( v11 < 0 )
  {
    v9 = 410LL;
LABEL_45:
    v8 = (unsigned int)v11;
    goto LABEL_46;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *(_QWORD *)v10 + 16LL,
          (size_t *)pvData,
          0xFFFFFFFFFFFFFFFFuLL);
  v3 = v11;
  if ( v11 < 0 )
  {
    v9 = 413LL;
    goto LABEL_45;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *(_QWORD *)v10 + 64LL,
          (size_t *)&pszDefault,
          0xFFFFFFFFFFFFFFFFuLL);
  v3 = v11;
  if ( v11 < 0 )
  {
    v9 = 416LL;
    goto LABEL_45;
  }
  *(_BYTE *)(*(_QWORD *)v10 + 88LL) = 1;
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *(_QWORD *)v10 + 40LL,
          (size_t *)pvData,
          0xFFFFFFFFFFFFFFFFuLL);
  v3 = v11;
  if ( v11 < 0 )
  {
    v9 = 420LL;
    goto LABEL_45;
  }
  v27[0] = 0;
  memset_0(&v27[1], 0, 0x206uLL);
  pcbData[0] = 520;
  v3 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         L"UserPreferredBranchName",
         0LL,
         v27,
         pcbData);
  if ( v3 == 2 )
  {
    v11 = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
            this,
            *(_QWORD *)(*(_QWORD *)v10 + 16LL),
            256LL,
            1LL);
    v3 = v11;
    if ( v11 < 0 )
    {
      v9 = 430LL;
      goto LABEL_45;
    }
    v11 = StringCchCopyW(v27, 0x104uLL, *(const unsigned __int16 **)(*(_QWORD *)v10 + 16LL));
    v3 = v11;
    if ( v11 < 0 )
    {
      v9 = 433LL;
      goto LABEL_45;
    }
    v3 = 0;
  }
  v12 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v12 = v3 < 0;
  }
  if ( v12 )
  {
    v8 = (unsigned int)v3;
    v9 = 438LL;
    goto LABEL_46;
  }
  v13 = (char *)this + 336;
  v14 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>((__int64 *)this + 42);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 441LL;
LABEL_35:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *(_QWORD *)v13 + 16LL,
          (size_t *)v27,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 444LL;
    goto LABEL_35;
  }
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
          (const WCHAR **)(*(_QWORD *)v10 + 16LL),
          (const WCHAR **)(*(_QWORD *)v13 + 16LL));
  v19 = *(_QWORD *)v13 + 64LL;
  if ( v18 == 2 )
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v19,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
  else
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            v19,
            *(_QWORD *)v10 + 16LL);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      455LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v20);
    return v21;
  }
  *(_BYTE *)(*(_QWORD *)v13 + 88LL) = 1;
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *(_QWORD *)v13 + 40LL,
          (size_t *)v27,
          0xFFFFFFFFFFFFFFFFuLL);
  v3 = v11;
  if ( v11 < 0 )
  {
    v9 = 459LL;
    goto LABEL_45;
  }
  return (unsigned int)v3;
}
