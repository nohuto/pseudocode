/*
 * XREFs of ?GetValue@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180096888 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::DataModel *StringRawBuffer; // rax
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  __int64 v16; // rdx
  unsigned __int16 *v17; // [rsp+28h] [rbp-20h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]
  __int64 v19; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362950, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 26), a3);
    if ( String < 0 )
    {
      v8 = 830LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362A28, v6)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362A00, v10) )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      StringRawBuffer = (SystemSettings::DataModel *)WindowsGetStringRawBuffer(*((HSTRING *)this + 25), 0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(StringRawBuffer, &v17, v14);
      String = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3);
        String = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          return 0LL;
        }
        v16 = 837LL;
      }
      else
      {
        v16 = 836LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      return (unsigned int)String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362978, v11) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(
             *((SystemSettings::DataModel **)this + 26),
             (const WCHAR *)&stru_180359EA0,
             v12) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( String < 0 )
        {
          v8 = 843LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
        if ( String < 0 )
        {
          v8 = 847LL;
          goto LABEL_4;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEA78, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 54), a3);
      if ( String < 0 )
      {
        v8 = 852LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
