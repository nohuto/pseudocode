/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801D9510
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801B18F8 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4@Z @ 0x1801D8B40 (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAK@Details@.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D8D10 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D8FF8 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D98C4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x1801DB078 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801DB310 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *__fastcall ApplicationIdentityInfo::Create(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING aumid,
        unsigned int options,
        unsigned int parentProcessId)
{
  const wchar_t *StringRawBuffer; // rax
  unsigned int v7; // eax
  HRESULT v8; // eax
  unsigned int PackageStatus; // eax
  HRESULT v10; // edx
  unsigned int machinePackageStatus; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int praidCch; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int packageFamilyNameCch; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int packageFullNameCch; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  HSTRING__ *v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  DesktopAppXProvider::CreateApplicationIdentityInfo activity; // [rsp+70h] [rbp-90h] BYREF
  wchar_t packageFamilyName[65]; // [rsp+1B0h] [rbp+B0h] BYREF
  wchar_t praid[66]; // [rsp+240h] [rbp+140h] BYREF
  wchar_t packageFullName[128]; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *retaddr; // [rsp+408h] [rbp+308h]
  unsigned int v23; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v24; // [rsp+428h] [rbp+328h] BYREF

  v24 = parentProcessId;
  v23 = options;
  v17[1] = (HSTRING__ *)-2LL;
  v17[2] = (HSTRING__ *)result;
  v17[0] = aumid;
  v16 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "CreateApplicationIdentityInfo",
    options);
  activity.__vftable = (DesktopAppXProvider::CreateApplicationIdentityInfo_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity(&activity);
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  packageFamilyNameCch = 65;
  memset_0(praid, 0, sizeof(praid));
  praidCch = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(aumid, 0LL);
  v7 = ParseApplicationUserModelId(StringRawBuffer, &packageFamilyNameCch, packageFamilyName, &praidCch, praid);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0x42u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v7);
    __debugbreak();
  }
  memset_0(packageFullName, 0, sizeof(packageFullName));
  packageFullNameCch = 128;
  v8 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, &packageFullNameCch, packageFullName, 0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x49u, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
    __debugbreak();
  }
  machinePackageStatus = 0;
  PackageStatus = GetPackageStatus(packageFullName, &machinePackageStatus);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0x50u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus);
    __debugbreak();
  }
  if ( (machinePackageStatus & 0x98) != 0 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147009190);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x53u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147009190);
    __debugbreak();
  }
  if ( (machinePackageStatus & 0x347) != 0 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147009284);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x56u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147009284);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &>(
    result,
    v17,
    (wchar_t (*)[66])praid,
    (wchar_t (*)[128])packageFullName,
    (wchar_t (*)[65])packageFamilyName,
    &v23,
    &v24);
  v16 = 1;
  if ( !result->ptr_ )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024882);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x59u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147024882);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
  activity.__vftable = (DesktopAppXProvider::CreateApplicationIdentityInfo_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return result;
}
