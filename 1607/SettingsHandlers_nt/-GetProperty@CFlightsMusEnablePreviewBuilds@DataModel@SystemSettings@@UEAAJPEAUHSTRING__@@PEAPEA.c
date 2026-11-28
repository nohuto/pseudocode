/*
 * XREFs of ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1170
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520 (-IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801E43F4 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::GetProperty(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rcx
  struct IInspectable **v7; // r8
  int Property; // eax
  unsigned int String; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v12; // rcx
  const wchar_t *v13; // rcx
  int v14; // eax
  LSTATUS ValueW; // eax
  unsigned __int32 v16; // edi
  unsigned __int64 v18; // rsi
  unsigned __int16 **v19; // r8
  int ResourceStringById; // eax
  int v21; // eax
  int v22; // eax
  int ResourceStringValue; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  struct IInspectable **v28; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v30[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  __int64 v32; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v33[4]; // [rsp+60h] [rbp-20h] BYREF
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
      v10 = (unsigned int)Property;
      v11 = 1059LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v10);
      return String;
    }
    return String;
  }
  if ( !*((_BYTE *)this + 336) )
  {
    v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptOut";
    if ( !*((_BYTE *)this + 348) )
      v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedOut";
    goto LABEL_46;
  }
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
  if ( !SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(v12) )
  {
    v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_NotFlightingOwner";
    goto LABEL_46;
  }
  v14 = *((_DWORD *)this + 85);
  if ( v14 == 9 )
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
    v16 = ValueW;
    if ( ValueW >= 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
              SystemTimeAsFileTime,
              pvData)
          / 0x5265C00uLL
          + 1;
      if ( v18 > 5 )
      {
        String = -2147467260;
        v11 = 1082LL;
        goto LABEL_50;
      }
      if ( v18 == 1 )
      {
        v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Suspended_Last_Day";
        goto LABEL_46;
      }
      *(_QWORD *)v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      v31 = -1LL;
      v32 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Suspended",
                             (STRSAFE_LPWSTR *)v30,
                             v19);
      v16 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        memset(v33, 0, 24);
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v33,
                *(size_t **)v30,
                v18);
        v16 = v21;
        if ( v21 >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v33[0], a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
LABEL_48:
          if ( (String & 0x80000000) == 0 )
            return String;
          v11 = 1157LL;
LABEL_50:
          v10 = String;
          goto LABEL_51;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x449,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x445,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)ResourceStringById);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x434,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ValueW);
    }
    return v16;
  }
  if ( *((_BYTE *)this + 348) )
  {
    v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptIn";
    goto LABEL_46;
  }
  if ( v14 != 3 )
  {
    switch ( v14 )
    {
      case 10:
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByMdmPolicy",
                                a3,
                                v7);
        String = ResourceStringValue;
        if ( ResourceStringValue < 0 )
        {
          v10 = (unsigned int)ResourceStringValue;
          v11 = 1114LL;
          goto LABEL_51;
        }
        return String;
      case 4:
        v24 = SystemSettings::DataModel::GetResourceStringValue(
                (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByTelemetryGP",
                a3,
                v7);
        String = v24;
        if ( v24 < 0 )
        {
          v10 = (unsigned int)v24;
          v11 = 1119LL;
          goto LABEL_51;
        }
        return String;
      case 11:
        v25 = SystemSettings::DataModel::GetResourceStringValue(
                (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByTelemetryMdm",
                a3,
                v7);
        String = v25;
        if ( v25 < 0 )
        {
          v10 = (unsigned int)v25;
          v11 = 1124LL;
          goto LABEL_51;
        }
        return String;
      case 12:
        v26 = SystemSettings::DataModel::GetResourceStringValue(
                (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByRegKey",
                a3,
                v7);
        String = v26;
        if ( v26 < 0 )
        {
          v10 = (unsigned int)v26;
          v11 = 1129LL;
          goto LABEL_51;
        }
        return String;
    }
    v27 = *((_DWORD *)this + 82);
    if ( v27 && v27 != 3 )
    {
      v28 = a3;
      if ( v27 == 6 )
        v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_ErrorBcdSettings";
      else
        v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Error";
      goto LABEL_47;
    }
    v13 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedIn";
LABEL_46:
    v28 = a3;
LABEL_47:
    String = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v13, v28, v7);
    goto LABEL_48;
  }
  v22 = SystemSettings::DataModel::GetResourceStringValue(
          (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_DisabledByGroupPolicy",
          a3,
          v7);
  String = v22;
  if ( v22 < 0 )
  {
    v10 = (unsigned int)v22;
    v11 = 1109LL;
    goto LABEL_51;
  }
  return String;
}
