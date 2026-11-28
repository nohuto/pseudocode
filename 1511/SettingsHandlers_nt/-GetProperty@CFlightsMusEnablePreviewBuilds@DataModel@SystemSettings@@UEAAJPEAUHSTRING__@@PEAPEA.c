/*
 * XREFs of ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801B8F14 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 *     ?IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z @ 0x180263D74 (-IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::GetProperty(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int Property; // eax
  unsigned int String; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wchar_t *v11; // rcx
  int v12; // eax
  LSTATUS ValueW; // eax
  unsigned __int32 v14; // edi
  unsigned __int64 v16; // rsi
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  int v19; // eax
  int v20; // eax
  int ResourceStringValue; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  struct IInspectable **v26; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v28[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h]
  __int64 v30; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v31[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  DWORD pcbData; // [rsp+B0h] [rbp+30h] BYREF
  __int64 pvData; // [rsp+B8h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    Property = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    String = Property;
    if ( Property < 0 )
    {
      v9 = (unsigned int)Property;
      v10 = 1142LL;
LABEL_55:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v9);
      return String;
    }
    return String;
  }
  if ( !*((_BYTE *)this + 320) )
  {
    if ( *((_BYTE *)this + 332) )
    {
      v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptOut";
    }
    else
    {
      v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_RegWritesPendingError";
      if ( !*((_BYTE *)this + 329) )
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedOut";
    }
    goto LABEL_50;
  }
  if ( !CFlightingHandler::IsFlightingOwner((bool *)&pcbData) )
  {
    v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_NotFlightingOwner";
    goto LABEL_50;
  }
  v12 = *((_DWORD *)this + 81);
  if ( v12 == 9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    pcbData = 8;
    ValueW = SHRegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"SuspensionEndTime",
               8,
               0LL,
               &pvData,
               &pcbData);
    v14 = ValueW;
    if ( ValueW >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
              SystemTimeAsFileTime,
              pvData)
          / 0x5265C00uLL
          + 1;
      if ( v16 > 5 )
      {
        String = -2147467260;
        v10 = 1165LL;
        goto LABEL_54;
      }
      if ( v16 == 1 )
      {
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Suspended_Last_Day";
        goto LABEL_50;
      }
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      v29 = -1LL;
      v30 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Suspended",
                             (STRSAFE_LPWSTR *)v28,
                             v17);
      v14 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        memset(v31, 0, 24);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v31,
                *(const unsigned __int16 **)v28,
                v16);
        v14 = v19;
        if ( v19 >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v31[0], a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
LABEL_52:
          if ( (String & 0x80000000) == 0 )
            return String;
          v10 = 1250LL;
LABEL_54:
          v9 = String;
          goto LABEL_55;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          1180LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          1176LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)ResourceStringById);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1159LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ValueW);
    }
    return v14;
  }
  if ( *((_BYTE *)this + 332) )
  {
    v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptIn";
    goto LABEL_50;
  }
  if ( *((_BYTE *)this + 329) )
  {
    v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_RegWritesPendingError";
    goto LABEL_50;
  }
  if ( v12 != 3 )
  {
    switch ( v12 )
    {
      case 10:
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescriptio"
                                                              "n_DisabledByMdmPolicy",
                                a3,
                                v6);
        String = ResourceStringValue;
        if ( ResourceStringValue < 0 )
        {
          v9 = (unsigned int)ResourceStringValue;
          v10 = 1201LL;
          goto LABEL_55;
        }
        return String;
      case 4:
        v22 = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByTelemetryGP",
                a3,
                v6);
        String = v22;
        if ( v22 < 0 )
        {
          v9 = (unsigned int)v22;
          v10 = 1206LL;
          goto LABEL_55;
        }
        return String;
      case 11:
        v23 = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByTelemetryMdm",
                a3,
                v6);
        String = v23;
        if ( v23 < 0 )
        {
          v9 = (unsigned int)v23;
          v10 = 1211LL;
          goto LABEL_55;
        }
        return String;
      case 12:
        v24 = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByRegKey",
                a3,
                v6);
        String = v24;
        if ( v24 < 0 )
        {
          v9 = (unsigned int)v24;
          v10 = 1216LL;
          goto LABEL_55;
        }
        return String;
    }
    v25 = *((_DWORD *)this + 78);
    if ( v25 && v25 != 3 )
    {
      v26 = a3;
      if ( v25 == 6 )
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_ErrorBcdSettings";
      else
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Error";
      goto LABEL_51;
    }
    v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedIn";
LABEL_50:
    v26 = a3;
LABEL_51:
    String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, v26, v6);
    goto LABEL_52;
  }
  v20 = SystemSettings::DataModel::GetResourceStringValue(
          (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByGroupPolicy",
          a3,
          v6);
  String = v20;
  if ( v20 < 0 )
  {
    v9 = (unsigned int)v20;
    v10 = 1196LL;
    goto LABEL_55;
  }
  return String;
}
