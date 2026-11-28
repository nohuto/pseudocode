/*
 * XREFs of ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18008A6A0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x18008B0C0 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18008B124 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x1802C1568 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802C2E90 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C351C (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetProperty(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wchar_t *v6; // r15
  char v7; // di
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  double v10; // xmm1_8
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  int ResourceStringById; // ebx
  unsigned __int16 *v14; // rcx
  int Double; // eax
  unsigned __int16 **v16; // r8
  double v17; // xmm0_8
  const unsigned __int16 *v18; // r8
  double v19; // xmm1_8
  const unsigned __int16 *v20; // r8
  unsigned int v21; // ecx
  const unsigned __int16 *v22; // r8
  char v23; // cl
  struct IInspectable **v24; // rdx
  const unsigned __int16 *v25; // r8
  double v26; // xmm1_8
  unsigned __int16 **v27; // r8
  wchar_t *v28; // rcx
  unsigned __int16 **v29; // r8
  double v30; // xmm0_8
  const unsigned __int16 *v31; // r8
  double v32; // xmm1_8
  unsigned __int16 **v33; // r8
  wchar_t *v34; // rcx
  unsigned __int16 **v35; // r8
  const unsigned __int16 *v36; // r8
  int v37; // ecx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v38; // rcx
  HSTRING v39; // rdx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  const WCHAR *v43; // rcx
  unsigned __int16 **v44; // r8
  wchar_t *v45; // rcx
  const unsigned __int16 *v46; // r8
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v47; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v48; // rcx
  HSTRING v49; // rdx
  const unsigned __int16 *v50; // r8
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v51; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v52; // rcx
  HSTRING v53; // rdx
  bool v54; // zf
  const unsigned __int16 *v55; // r8
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v56; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v57; // rcx
  HSTRING v58; // rdx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v59; // rcx
  HSTRING v60; // rdx
  HSTRING newString; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v63[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v64; // [rsp+38h] [rbp-38h] BYREF
  __int64 v65; // [rsp+40h] [rbp-30h]
  __int64 v66; // [rsp+48h] [rbp-28h]
  unsigned __int16 v67[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v68; // [rsp+58h] [rbp-18h]
  __int64 v69; // [rsp+60h] [rbp-10h]
  HSTRING v70; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  v63[1] = (HSTRING)-2LL;
  v6 = (wchar_t *)operator new[](0xEuLL);
  *a3 = 0LL;
  v70 = 0LL;
  newString = 0LL;
  Microsoft::WRL::Wrappers::HString::Set(&newString, &v70);
  LODWORD(v70) = 0;
  v7 = 0;
  LODWORD(string) = 0;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C940, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C908, v9) )
    {
      v19 = *((double *)this + 31);
      if ( v19 >= 0.0 )
      {
        if ( v19 > 100.0 )
          *((_QWORD *)this + 31) = 0x4059000000000000LL;
      }
      else
      {
        *((_QWORD *)this + 31) = 0LL;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(*((double *)this + 31), a3);
      goto LABEL_104;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF38, v18) )
    {
      if ( (int)SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(
                  *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                  (unsigned int *)&v70) < 0 )
        v21 = 0xFFFFFF;
      else
        v21 = (unsigned int)v70 & 0xFF00FF00 | ((unsigned __int8)v70 << 16) | BYTE2(v70);
      Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, a3);
      goto LABEL_104;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C978, v20) )
    {
      v23 = *((_BYTE *)this + 280);
LABEL_26:
      v24 = a3;
LABEL_27:
      Double = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v23, v24);
      goto LABEL_104;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C958, v22) )
    {
      v26 = *((double *)this + 32);
      if ( v26 == 0.0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
        v28 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
      }
      else
      {
        if ( v26 >= 1.0 )
        {
          if ( v26 >= 0.0 )
          {
            if ( v26 > 100.0 )
              *((_QWORD *)this + 32) = 0x4059000000000000LL;
          }
          else
          {
            *((_QWORD *)this + 32) = 0LL;
          }
LABEL_39:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
          v65 = -1LL;
          v66 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                                 &v64,
                                 v29);
          if ( ResourceStringById < 0 )
            goto LABEL_105;
          v30 = *((double *)this + 31) * *((double *)this + 32);
          goto LABEL_41;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
        v28 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
      }
      v66 = -1LL;
      v65 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v28, &v64, v27);
      if ( ResourceStringById < 0 )
        goto LABEL_105;
      SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v64, a3);
      goto LABEL_39;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C9C8, v25) )
    {
      v32 = *((double *)this + 33);
      if ( v32 == 0.0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
        v34 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
      }
      else
      {
        if ( v32 >= 1.0 )
        {
          if ( v32 >= 0.0 )
          {
            if ( v32 > 100.0 )
              *((_QWORD *)this + 33) = 0x4059000000000000LL;
          }
          else
          {
            *((_QWORD *)this + 33) = 0LL;
          }
LABEL_53:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
          v65 = -1LL;
          v66 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                                 &v64,
                                 v35);
          if ( ResourceStringById < 0 )
            goto LABEL_105;
          v30 = *((double *)this + 31) * *((double *)this + 33);
LABEL_41:
          v17 = v30 / 100.0;
          goto LABEL_11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
        v34 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
      }
      v66 = -1LL;
      v65 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v34, &v64, v33);
      if ( ResourceStringById < 0 )
        goto LABEL_105;
      SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v64, a3);
      goto LABEL_53;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C998, v31) )
    {
      v37 = 0;
      LODWORD(v70) = 0;
      if ( !*((_BYTE *)this + 280) )
      {
        v63[0] = 0LL;
        string = 0LL;
        Microsoft::WRL::Wrappers::HString::Set(&string, v63);
        WindowsDeleteString(string);
        string = 0LL;
        ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                               *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                               &string);
        if ( ResourceStringById < 0
          || (v39 = string,
              string = 0LL,
              ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                                     v38,
                                     v39,
                                     (enum SystemSettings::DataModel::BackgroundCapability *)&v70),
              ResourceStringById < 0) )
        {
          WindowsDeleteString(string);
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          goto LABEL_105;
        }
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v37 = (int)v70;
      }
      *(_QWORD *)v67 = 0LL;
      v68 = 0LL;
      v69 = 0LL;
      v40 = v37 - 1;
      if ( !v40 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
        v45 = L"BatterySaver_UsagePage_AppBackgroundCapability_NotAllowed";
        goto LABEL_70;
      }
      v41 = v40 - 1;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( !v42 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
          v45 = L"BatterySaver_UsagePage_AppBackgroundCapability_AlwaysAllowed";
LABEL_70:
          v68 = -1LL;
          v69 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)v45,
                                 (STRSAFE_LPWSTR *)v67,
                                 v44);
          if ( ResourceStringById < 0 )
            goto LABEL_72;
          v43 = *(const WCHAR **)v67;
LABEL_66:
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v43, a3);
LABEL_72:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
          goto LABEL_105;
        }
        if ( v42 != 1 )
        {
          v43 = &PreviousValue;
          goto LABEL_66;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
      v45 = L"BatterySaver_UsagePage_AppBackgroundCapability_Allowed";
      goto LABEL_70;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CAE0, v36) )
    {
      WindowsDeleteString(newString);
      newString = 0LL;
      ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                             *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                             &newString);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                               v47,
                               newString,
                               (int *)&v70);
        if ( ResourceStringById < 0 )
          goto LABEL_105;
        if ( (_DWORD)v70 )
        {
          v49 = newString;
          newString = 0LL;
          ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                                 v48,
                                 v49,
                                 (enum SystemSettings::DataModel::BackgroundCapability *)&string);
          if ( ResourceStringById < 0 )
            goto LABEL_105;
          v23 = (((_DWORD)string - 2) & 0xFFFFFFFD) == 0;
        }
        else
        {
          v23 = 1;
        }
        goto LABEL_26;
      }
      goto LABEL_99;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CB90, v46) )
    {
      WindowsDeleteString(newString);
      newString = 0LL;
      ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                             *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                             &newString);
      if ( ResourceStringById < 0 )
        goto LABEL_99;
      ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                             v51,
                             newString,
                             (int *)&v70);
      if ( ResourceStringById < 0 )
        goto LABEL_105;
      if ( (_DWORD)v70 )
      {
        v53 = newString;
        newString = 0LL;
        ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                               v52,
                               v53,
                               (enum SystemSettings::DataModel::BackgroundCapability *)&string);
        if ( ResourceStringById < 0 )
          goto LABEL_105;
        v54 = (_DWORD)string == 3;
        goto LABEL_86;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CB78, v50) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CBD8, v55) )
        {
          Double = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
                     *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                     (HSTRING)a2,
                     a3);
          goto LABEL_104;
        }
        if ( *((_BYTE *)this + 280) )
        {
          v24 = a3;
        }
        else
        {
          WindowsDeleteString(newString);
          newString = 0LL;
          ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                                 *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                                 &newString);
          if ( ResourceStringById < 0 )
            goto LABEL_99;
          v60 = newString;
          newString = 0LL;
          ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                                 v59,
                                 v60,
                                 (int *)&v70);
          if ( ResourceStringById < 0 )
            goto LABEL_105;
          v24 = a3;
          if ( (_DWORD)v70 )
          {
            v23 = 1;
            goto LABEL_27;
          }
        }
        v23 = 0;
        goto LABEL_27;
      }
      WindowsDeleteString(newString);
      newString = 0LL;
      ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                             *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                             &newString);
      if ( ResourceStringById < 0 )
      {
LABEL_99:
        WindowsDeleteString(newString);
        newString = 0LL;
        goto LABEL_105;
      }
      ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                             v56,
                             newString,
                             (int *)&v70);
      if ( ResourceStringById < 0 )
        goto LABEL_105;
      if ( (_DWORD)v70 )
      {
        v58 = newString;
        newString = 0LL;
        ResourceStringById = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                               v57,
                               v58,
                               (enum SystemSettings::DataModel::BackgroundCapability *)&string);
        if ( ResourceStringById < 0 )
          goto LABEL_105;
        v54 = (_DWORD)string == 1;
LABEL_86:
        v7 = v54;
      }
    }
    v23 = v7;
    goto LABEL_26;
  }
  v10 = *((double *)this + 31);
  if ( v10 == 0.0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
    v12 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
    goto LABEL_4;
  }
  if ( v10 < 1.0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
    v12 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
LABEL_4:
    v66 = -1LL;
    v65 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v12, &v64, v11);
    if ( ResourceStringById >= 0 )
    {
      v14 = v64;
LABEL_6:
      Double = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a3);
LABEL_104:
      ResourceStringById = Double;
      goto LABEL_105;
    }
    goto LABEL_105;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
  v65 = -1LL;
  v66 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                         &v64,
                         v16);
  if ( ResourceStringById < 0 )
    goto LABEL_105;
  v17 = *((double *)this + 31);
LABEL_11:
  ResourceStringById = StringCchPrintfW(v6, 7LL, v64, (unsigned int)(int)(v17 + 0.5), newString);
  if ( ResourceStringById >= 0 )
  {
    v14 = v6;
    goto LABEL_6;
  }
LABEL_105:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
  WindowsDeleteString(newString);
  return (unsigned int)ResourceStringById;
}
