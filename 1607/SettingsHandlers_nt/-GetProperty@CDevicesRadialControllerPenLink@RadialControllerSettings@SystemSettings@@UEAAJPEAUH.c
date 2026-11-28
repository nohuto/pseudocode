/*
 * XREFs of ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802425A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x18024371C (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *v11; // rcx
  unsigned __int16 **v12; // r8
  int IsPenRightHanded; // eax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  unsigned __int16 *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned __int8 v20; // [rsp+68h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C2120, (const unsigned __int16 *)a3) )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_LeftHandedDescription",
                           &v16,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 1183LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      return v8;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v16, a3);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 1184LL;
      goto LABEL_6;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C2180, v5) )
    {
      v20 = 1;
      IsPenRightHanded = SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
                           v11,
                           &v20);
      v8 = IsPenRightHanded;
      if ( IsPenRightHanded >= 0 )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C2158, v14) )
          return 0LL;
        IsPenRightHanded = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v20, a3);
        v8 = IsPenRightHanded;
        if ( IsPenRightHanded >= 0 )
          return 0LL;
        v15 = 1198LL;
      }
      else
      {
        v15 = 1195LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)IsPenRightHanded);
      return v8;
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_RightHandedDescription",
                           &v16,
                           v12);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 1189LL;
      goto LABEL_6;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v16, a3);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 1190LL;
      goto LABEL_6;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return 0LL;
}
