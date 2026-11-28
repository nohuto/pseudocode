/*
 * XREFs of ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801C27C4
 * Callers:
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DBF00 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BD53C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C2650 (--0RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
        const WCHAR *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting **a3)
{
  unsigned int v5; // edi
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v6; // rax
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v7; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v8; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v9; // rsi
  HRESULT v10; // eax
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const WCHAR *v14; // [rsp+50h] [rbp+8h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    "na",
    0x38u,
    "RemoveCustomAppToolSetting::CreateInstance: appId=%ws",
    a1);
  v5 = 0;
  *a3 = 0LL;
  v15 = 0LL;
  v6 = (SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)operator new(
                                                                                                 0xF0uLL,
                                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6
    || (memset_0(v6, 0, 0xF0uLL),
        v8 = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::RadialControllerRemoveCustomAppToolSetting(v7),
        v15 = v8,
        (v9 = v8) == 0LL) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          (HSTRING *)v8 + 28,
          &v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
      (const char *)(unsigned int)v10);
LABEL_7:
    v5 = v11;
    goto LABEL_8;
  }
  *((_DWORD *)v9 + 58) = a2;
  *a3 = v9;
  v15 = 0LL;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v5;
}
