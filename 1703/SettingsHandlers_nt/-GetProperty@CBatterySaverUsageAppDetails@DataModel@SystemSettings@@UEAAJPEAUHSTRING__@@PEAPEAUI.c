/*
 * XREFs of ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1800A31B0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8 (-GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3D94 (-IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPE.c)
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5F24 (-GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@.c)
 *     ?IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x1800A788C (-IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?GetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4TaskPolicy@12@@Z @ 0x1800A7E64 (-GetTaskPolicy@DataModel@SystemSettings@@YAJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180263478 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180264420 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetProperty(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  wchar_t *v7; // r15
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  double v10; // xmm1_8
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  int BackgroundCapabilityString; // eax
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
  const unsigned __int16 *v24; // r8
  double v25; // xmm1_8
  unsigned __int16 **v26; // r8
  wchar_t *v27; // rcx
  unsigned __int16 **v28; // r8
  double v29; // xmm0_8
  const unsigned __int16 *v30; // r8
  double v31; // xmm1_8
  unsigned __int16 **v32; // r8
  wchar_t *v33; // rcx
  unsigned __int16 **v34; // r8
  const unsigned __int16 *v35; // r8
  const unsigned __int16 *v36; // r8
  bool v37; // al
  const unsigned __int16 *v38; // r8
  bool v39; // bl
  __int64 v40; // rbx
  void **v41; // rax
  void **v42; // rax
  __int64 v43; // rcx
  int ThrottlePolicyForFriendlyName; // eax
  void **StringRawBuffer; // rax
  void **v46; // rax
  const unsigned __int16 *v47; // r8
  int IsDesktopAppBackgroundManageable; // eax
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  __int64 v51; // rbx
  void **v52; // rax
  void **v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  const unsigned __int16 *v56; // r8
  void **v57; // rax
  void **v58; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v59; // rcx
  int v60; // eax
  unsigned __int8 IsAppGPStateLocked; // al
  int Boolean; // eax
  int v63; // edi
  HSTRING newString; // [rsp+20h] [rbp-50h] BYREF
  __int64 v66; // [rsp+28h] [rbp-48h]
  unsigned __int16 *v67; // [rsp+30h] [rbp-40h] BYREF
  __int64 v68; // [rsp+38h] [rbp-38h]
  __int64 v69; // [rsp+40h] [rbp-30h]
  void *v70[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HSTRING v72; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  v66 = -2LL;
  ResourceStringById = 0;
  v7 = (wchar_t *)operator new[](0xEuLL);
  *a3 = 0LL;
  v72 = 0LL;
  newString = 0LL;
  Microsoft::WRL::Wrappers::HString::Set(&newString, &v72);
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033ED48, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033ED10, v9) )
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
      goto LABEL_107;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD18, v18) )
    {
      if ( (int)SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(
                  *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                  (unsigned int *)&v72) < 0 )
        v21 = 0xFFFFFF;
      else
        v21 = (unsigned int)v72 & 0xFF00FF00 | ((unsigned __int8)v72 << 16) | BYTE2(v72);
      Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, a3);
      goto LABEL_107;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033ED80, v20) )
    {
      v23 = *((_BYTE *)this + 280);
      goto LABEL_27;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033ED60, v22) )
    {
      v25 = *((double *)this + 32);
      if ( v25 == 0.0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
        v27 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
      }
      else
      {
        if ( v25 >= 1.0 )
        {
          if ( v25 >= 0.0 )
          {
            if ( v25 > 100.0 )
              *((_QWORD *)this + 32) = 0x4059000000000000LL;
          }
          else
          {
            *((_QWORD *)this + 32) = 0LL;
          }
LABEL_39:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
          v68 = -1LL;
          v69 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                                 &v67,
                                 v28);
          if ( ResourceStringById < 0 )
            goto LABEL_108;
          v29 = *((double *)this + 31) * *((double *)this + 32);
          goto LABEL_41;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
        v27 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
      }
      v69 = -1LL;
      v68 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v27, &v67, v26);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v67, a3);
      goto LABEL_39;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EDD0, v24) )
    {
      v31 = *((double *)this + 33);
      if ( v31 == 0.0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
        v33 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
      }
      else
      {
        if ( v31 >= 1.0 )
        {
          if ( v31 >= 0.0 )
          {
            if ( v31 > 100.0 )
              *((_QWORD *)this + 33) = 0x4059000000000000LL;
          }
          else
          {
            *((_QWORD *)this + 33) = 0LL;
          }
LABEL_53:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
          v68 = -1LL;
          v69 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                                 &v67,
                                 v34);
          if ( ResourceStringById < 0 )
            goto LABEL_108;
          v29 = *((double *)this + 31) * *((double *)this + 33);
LABEL_41:
          v17 = v29 / 100.0;
          goto LABEL_12;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
        v33 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
      }
      v69 = -1LL;
      v68 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v33, &v67, v32);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v67, a3);
      goto LABEL_53;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EDA0, v30) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
      v68 = -1LL;
      v69 = -1LL;
      BackgroundCapabilityString = SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityString(
                                     this,
                                     &v67);
LABEL_5:
      ResourceStringById = BackgroundCapabilityString;
      if ( BackgroundCapabilityString >= 0 )
      {
        v14 = v67;
LABEL_7:
        Double = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a3);
LABEL_107:
        ResourceStringById = Double;
        goto LABEL_108;
      }
      goto LABEL_108;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EE18, v35) )
    {
      LOBYTE(v72) = 0;
      ResourceStringById = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(
                             this,
                             (bool *)&v72);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      LOBYTE(string) = 0;
      ResourceStringById = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
                             this,
                             (bool *)&string);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      v37 = (_BYTE)v72 || (_BYTE)string;
      v23 = v37;
LABEL_27:
      Double = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v23, a3);
      goto LABEL_107;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EDF0, v36) )
    {
      LOBYTE(v72) = 0;
      ResourceStringById = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(
                             this,
                             (bool *)&v72);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      LOBYTE(string) = 0;
      ResourceStringById = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
                             this,
                             (bool *)&string);
      if ( ResourceStringById < 0 )
        goto LABEL_108;
      v39 = 0;
      if ( !(_BYTE)v72 )
      {
        if ( !(_BYTE)string )
          goto LABEL_80;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                               *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                               &string);
        if ( ResourceStringById < 0 )
          goto LABEL_97;
        v72 = (HSTRING)v70;
        StringRawBuffer = (void **)WindowsGetStringRawBuffer(string, 0LL);
        v46 = std::wstring::wstring(v70, StringRawBuffer);
        ResourceStringById = SystemSettings::DataModel::GetTaskPolicy(v46, &v72);
        if ( ResourceStringById < 0 )
          goto LABEL_97;
        v39 = (_DWORD)v72 == 1;
LABEL_74:
        WindowsDeleteString(string);
        string = 0LL;
LABEL_80:
        v23 = v39;
        goto LABEL_27;
      }
      string = 0LL;
      v40 = *((_QWORD *)this + 30);
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 56LL))(v40, &string);
      if ( ResourceStringById >= 0 )
      {
        v72 = (HSTRING)v70;
        v41 = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
        v42 = std::wstring::wstring(v70, v41);
        ThrottlePolicyForFriendlyName = SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::GetThrottlePolicyForFriendlyName(
                                          v43,
                                          v42,
                                          &v72);
        ResourceStringById = ThrottlePolicyForFriendlyName;
        if ( ThrottlePolicyForFriendlyName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1DB,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
            (const char *)(unsigned int)ThrottlePolicyForFriendlyName);
          goto LABEL_97;
        }
        v39 = (_DWORD)v72 == 1;
        goto LABEL_74;
      }
LABEL_97:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_108;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EE68, v38) )
    {
      LOBYTE(v72) = 0;
      IsDesktopAppBackgroundManageable = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(
                                           this,
                                           (bool *)&v72);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EE48, v47) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EEB0, v49) )
        {
          string = 0LL;
          v51 = *((_QWORD *)this + 30);
          WindowsDeleteString(0LL);
          string = 0LL;
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v51 + 56LL))(v51, &string);
          if ( ResourceStringById >= 0 )
          {
            v72 = (HSTRING)v70;
            v52 = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
            v53 = std::wstring::wstring(v70, v52);
            v55 = SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::GetThrottlePolicyForFriendlyName(
                    v54,
                    v53,
                    &v72);
            ResourceStringById = v55;
            if ( v55 >= 0 )
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateBoolean((_DWORD)v72 == 2, a3);
            else
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x20C,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
                (const char *)(unsigned int)v55);
          }
        }
        else
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EE90, v50) )
          {
            if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EED8, v56) )
            {
              Double = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
                         *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                         (HSTRING)a2,
                         a3);
              goto LABEL_107;
            }
            v72 = 0LL;
            WindowsDeleteString(0LL);
            v72 = 0LL;
            if ( SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                   *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                   &v72) >= 0 )
            {
              IsAppGPStateLocked = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::IsAppGPStateLocked(
                                     v59,
                                     v72);
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsAppGPStateLocked == 0, a3);
              v63 = Boolean;
              if ( Boolean < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x230,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
                  (const char *)(unsigned int)Boolean);
                ResourceStringById = v63;
              }
            }
            else
            {
              v60 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
              ResourceStringById = v60;
              if ( v60 >= 0 )
                ResourceStringById = 0;
              else
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x22A,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
                  (const char *)(unsigned int)v60);
            }
            WindowsDeleteString(v72);
            v72 = 0LL;
            goto LABEL_108;
          }
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          ResourceStringById = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                                 *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                                 &string);
          if ( ResourceStringById >= 0 )
          {
            v72 = (HSTRING)v70;
            v57 = (void **)WindowsGetStringRawBuffer(string, 0LL);
            v58 = std::wstring::wstring(v70, v57);
            ResourceStringById = SystemSettings::DataModel::GetTaskPolicy(v58, &v72);
            if ( ResourceStringById >= 0 )
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateBoolean((_DWORD)v72 == 3, a3);
          }
        }
        goto LABEL_97;
      }
      LOBYTE(v72) = 0;
      IsDesktopAppBackgroundManageable = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
                                           this,
                                           (bool *)&v72);
    }
    ResourceStringById = IsDesktopAppBackgroundManageable;
    if ( IsDesktopAppBackgroundManageable < 0 )
      goto LABEL_108;
    v23 = (char)v72;
    goto LABEL_27;
  }
  v10 = *((double *)this + 31);
  if ( v10 == 0.0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
    v12 = L"SystemSettings_BatterySaver_Usage_ZeroPercent";
LABEL_4:
    v69 = -1LL;
    v68 = -1LL;
    BackgroundCapabilityString = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)v12,
                                   &v67,
                                   v11);
    goto LABEL_5;
  }
  if ( v10 < 1.0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
    v12 = L"SystemSettings_BatterySaver_Usage_LessOnePercent";
    goto LABEL_4;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
  v68 = -1LL;
  v69 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_Usage_XPercent",
                         &v67,
                         v16);
  if ( ResourceStringById < 0 )
    goto LABEL_108;
  v17 = *((double *)this + 31);
LABEL_12:
  ResourceStringById = StringCchPrintfW(v7, 7LL, v67, (unsigned int)(int)(v17 + 0.5), newString, v66);
  if ( ResourceStringById >= 0 )
  {
    v14 = v7;
    goto LABEL_7;
  }
LABEL_108:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
  WindowsDeleteString(newString);
  return (unsigned int)ResourceStringById;
}
