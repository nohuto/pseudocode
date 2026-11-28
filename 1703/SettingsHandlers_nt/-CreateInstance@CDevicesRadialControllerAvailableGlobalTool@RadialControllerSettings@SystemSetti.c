/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801F04C0
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801F20D8 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EF638 (--$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@D.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        int a3,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool **a4)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v12; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool>(&v14);
  v6 = v14;
  if ( v14 )
  {
    v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v14 + 200), &v13);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v6 + 208), &v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        *(_DWORD *)(v6 + 216) = a3;
        v7 = 0;
        *a4 = (struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)v6;
        goto LABEL_9;
      }
      v9 = 819LL;
    }
    else
    {
      v9 = 818LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x331,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
