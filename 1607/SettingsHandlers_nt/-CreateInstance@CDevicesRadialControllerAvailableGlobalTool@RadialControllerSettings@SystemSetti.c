/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x180241408
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1802437D0 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180240410 (--$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@D.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        int a3,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool **a4)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v13; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool>(&v15);
  v6 = v15;
  if ( v15 )
  {
    v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v15 + 200), &v14);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v6 + 208), &v13);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v15 = 0LL;
        *(_DWORD *)(v6 + 216) = a3;
        v7 = 0;
        *a4 = (struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)v6;
        goto LABEL_10;
      }
      v8 = 1129LL;
    }
    else
    {
      v8 = 1128LL;
    }
    v9 = (unsigned int)v10;
  }
  else
  {
    v7 = -2147024882;
    v8 = 1127LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v9);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v7;
}
