/*
 * XREFs of ?GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CD7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetBrightness@CDisplayDataSingleton@@UEAAKXZ @ 0x1800BFF40 (-GetBrightness@CDisplayDataSingleton@@UEAAKXZ.c)
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CDCB0 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CE374 (-IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::GetValue(
        SystemSettings::DataModel::DisplayBrightness *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned int Brightness; // eax
  int Int32; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  bool v13; // dl
  const unsigned __int16 *v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  const unsigned __int16 *v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int *v21; // rdx
  int v22; // eax
  const unsigned __int16 *v23; // r8
  int Boolean; // eax
  unsigned int v25; // ebx
  SystemSettings::DataModel::DisplayBrightness *v26; // rcx
  unsigned __int16 **v27; // r8
  int ResourceStringById; // eax
  __int64 v29; // rdx
  unsigned __int16 **v30; // r8
  unsigned __int16 **v31; // r8
  unsigned __int16 **v32; // r8
  unsigned __int16 **v33; // r8
  unsigned __int16 **v34; // r8
  unsigned int v35; // eax
  unsigned __int16 *v37; // [rsp+20h] [rbp-69h] BYREF
  __int64 v38; // [rsp+28h] [rbp-61h]
  __int64 v39; // [rsp+30h] [rbp-59h]
  _RTL_CRITICAL_SECTION *v40; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 v41[56]; // [rsp+40h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v40);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    Brightness = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(Brightness, a3);
    v10 = Int32;
    if ( Int32 < 0 )
    {
      v11 = (unsigned int)Int32;
      v12 = 277LL;
LABEL_55:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
        (const char *)v11);
      goto LABEL_56;
    }
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303308, v7) )
  {
    v15 = SystemSettings::DataModel::DisplayBrightness::Initialize(this, v13);
    v10 = v15;
    if ( v15 < 0 )
    {
      v11 = (unsigned int)v15;
      v12 = 282LL;
      goto LABEL_55;
    }
    v16 = *((_QWORD *)this + 29);
    if ( !v16 )
    {
      v12 = 283LL;
LABEL_54:
      v10 = -2147024809;
      v11 = 2147942487LL;
      goto LABEL_55;
    }
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
            v16,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v10 = v17;
    if ( v17 < 0 )
    {
      v11 = (unsigned int)v17;
      v12 = 284LL;
      goto LABEL_55;
    }
LABEL_52:
    v10 = 0;
    goto LABEL_56;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", v14) )
  {
    v19 = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    if ( v19 < 0x64 )
    {
      v20 = 0;
      v21 = (unsigned int *)&unk_180304120;
      while ( v19 >= *v21 )
      {
        ++v20;
        ++v21;
        if ( v20 >= 5 )
          goto LABEL_19;
      }
      v19 = *v21;
    }
    else
    {
      v19 = 0;
    }
LABEL_19:
    v22 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v19, a3);
    v10 = v22;
    if ( v22 < 0 )
    {
      v11 = (unsigned int)v22;
      v12 = 310LL;
      goto LABEL_55;
    }
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v18) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    v10 = Boolean;
    if ( Boolean < 0 )
    {
      v11 = (unsigned int)Boolean;
      v12 = 314LL;
      goto LABEL_55;
    }
    goto LABEL_52;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180304028, v23) )
  {
    v12 = 366LL;
    goto LABEL_54;
  }
  v25 = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  if ( !SystemSettings::DataModel::DisplayBrightness::IsAutoBrightnessRegKeyEnabled(v26)
    || !CDisplayDataSingleton::IsAutoBrightnessOn((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
  {
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    v38 = -1LL;
    v39 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Quick_Action_Format",
                           &v37,
                           v34);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v29 = 359LL;
      goto LABEL_50;
    }
    v35 = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    ResourceStringById = StringCchPrintfW(v41, 50LL, v37, v35);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v29 = 360LL;
      goto LABEL_50;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v41, a3);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v29 = 361LL;
      goto LABEL_50;
    }
    goto LABEL_51;
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( v25 )
  {
    if ( v25 > 0x2C )
    {
      if ( v25 > 0x37 )
      {
        if ( v25 > 0x63 )
        {
          if ( v25 == 100 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            v38 = -1LL;
            v39 = -1LL;
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Brightest",
                                   &v37,
                                   v33);
            v10 = ResourceStringById;
            if ( ResourceStringById < 0 )
            {
              v29 = 344LL;
              goto LABEL_50;
            }
          }
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v38 = -1LL;
          v39 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Brighter",
                                 &v37,
                                 v32);
          v10 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v29 = 340LL;
            goto LABEL_50;
          }
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v38 = -1LL;
        v39 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Suggested",
                               &v37,
                               v31);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v29 = 336LL;
          goto LABEL_50;
        }
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      v38 = -1LL;
      v39 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Darker",
                             &v37,
                             v30);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v29 = 332LL;
        goto LABEL_50;
      }
    }
    goto LABEL_42;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  v38 = -1LL;
  v39 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Darkest",
                         &v37,
                         v27);
  v10 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
LABEL_42:
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v37, a3);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v29 = 351LL;
      goto LABEL_50;
    }
LABEL_51:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    goto LABEL_52;
  }
  v29 = 328LL;
LABEL_50:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v29,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
LABEL_56:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v40);
  return v10;
}
