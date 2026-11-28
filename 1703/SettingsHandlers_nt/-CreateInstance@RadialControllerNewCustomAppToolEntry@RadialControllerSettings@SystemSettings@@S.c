/*
 * XREFs of ?CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAV123@@Z @ 0x18021DB4C
 * Callers:
 *     ?GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EEF00 (-GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18021D82C (--$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@Details.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::CreateInstance(
        HSTRING a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry **a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry>((__int64)&v9);
  if ( v9 )
  {
    v4 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v9 + 240), &v8);
    v3 = v4;
    if ( v4 >= 0 )
    {
      *(_DWORD *)(v9 + 312) = -1;
      v5 = (struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)v9;
      v9 = 0LL;
      *a2 = v5;
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v9);
  return v3;
}
