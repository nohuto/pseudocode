/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801C3CC0
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C59C0 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C3284 (--0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        int a3,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool **a4)
{
  unsigned int v4; // ebx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v7; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v8; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v9; // rsi
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v15; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v16; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = a2;
  v15 = a1;
  v4 = 0;
  *a4 = 0LL;
  v17 = 0LL;
  v7 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)operator new(
                                                                                                  0x100uLL,
                                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7
    || (v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CDevicesRadialControllerAvailableGlobalTool(v7),
        v17 = v8,
        (v9 = v8) == 0LL) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_10;
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v8 + 27, &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 832LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v10);
LABEL_10:
    v4 = v11;
    goto LABEL_11;
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v9 + 28, &v15);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 833LL;
    goto LABEL_7;
  }
  *((_DWORD *)v9 + 58) = a3;
  *a4 = v9;
  v17 = 0LL;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v4;
}
