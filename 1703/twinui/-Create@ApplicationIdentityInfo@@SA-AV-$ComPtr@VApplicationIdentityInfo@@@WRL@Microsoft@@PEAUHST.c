/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$InplaceFastUnwind@AEAPEAGAEAJ@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXAEAPEAGAEAJ@Z @ 0x1801F6544 (--$InplaceFastUnwind@AEAPEAGAEAJ@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXAEAPEAG.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAKAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@G$$QEAPEBGAEAY0EB@GAEAK4@Z @ 0x1801F65F4 (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAKAEAK@Details@WRL@M.c)
 *     ??$Start@$$V@CreateApplicationIdentityInfo@DesktopAppXProvider@@SA?AV01@XZ @ 0x1801F67E8 (--$Start@$$V@CreateApplicationIdentityInfo@DesktopAppXProvider@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6E38 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F7968 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBGKPEA_N@Z @ 0x1801F8F6C (-RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBGKPEA_N@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F9794 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA594 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x1801FA638 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ApplicationIdentityInfo::Create(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING aumid,
        unsigned int options,
        unsigned int parentProcessId)
{
  const wchar_t *StringRawBuffer; // rax
  LONG v7; // eax
  char v8; // di
  int v9; // ebx
  LONG PackagesByPackageFamily; // eax
  wil::details::static_lazy<DesktopAppXProvider> *v11; // rcx
  unsigned int PackageStatusForUser; // eax
  bool v13; // si
  unsigned int v14; // edx
  const _TlgProvider_t *v15; // r10
  std::wstring *p_packageFullName; // rcx
  unsigned int v17; // eax
  std::wstring *Ptr; // rax
  HRESULT v19; // edx
  bool timedOut; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *foundPackageFullNames[1]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int packageFullNameCount; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int machinePackageStatus; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int packageStatus; // [rsp+58h] [rbp-A8h] BYREF
  HRESULT hr; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int praidCch; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int packageFamilyNameCch; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int packageFullNameBufferCch; // [rsp+68h] [rbp-98h] BYREF
  unsigned int machineStatus; // [rsp+6Ch] [rbp-94h] BYREF
  int v30; // [rsp+70h] [rbp-90h]
  HSTRING__ *arg1[3]; // [rsp+78h] [rbp-88h] BYREF
  std::wstring packageFullName; // [rsp+90h] [rbp-70h] BYREF
  DesktopAppXProvider::CreateApplicationIdentityInfo activity; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+1F0h] [rbp+F0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+210h] [rbp+110h] BYREF
  wchar_t packageFamilyName[65]; // [rsp+220h] [rbp+120h] BYREF
  wchar_t praid[66]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t packageFullNameBuffer[128]; // [rsp+340h] [rbp+240h] BYREF
  wil::details::static_lazy<DesktopAppXProvider> *retaddr; // [rsp+488h] [rbp+388h]
  unsigned int arg5; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned int arg6; // [rsp+4A8h] [rbp+3A8h] BYREF

  arg6 = parentProcessId;
  arg5 = options;
  arg1[1] = (HSTRING__ *)-2LL;
  arg1[2] = (HSTRING__ *)result;
  arg1[0] = aumid;
  v30 = 0;
  DesktopAppXProvider::CreateApplicationIdentityInfo::Start<>(&activity, (__int64)aumid, options);
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  packageFamilyNameCch = 65;
  memset_0(praid, 0, sizeof(praid));
  praidCch = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(aumid, 0LL);
  v7 = ParseApplicationUserModelId(StringRawBuffer, &packageFamilyNameCch, packageFamilyName, &praidCch, praid);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 0x41u, "shell\\twinui\\centennial\\centennialactivation.cpp", v7);
    __debugbreak();
  }
  v8 = 0;
  packageFullName._Myres = 7LL;
  packageFullName._Mysize = 0LL;
  packageFullName._Bx._Buf[0] = 0;
  v9 = 0;
  while ( 1 )
  {
    foundPackageFullNames[0] = 0LL;
    memset_0(packageFullNameBuffer, 0, sizeof(packageFullNameBuffer));
    packageFullNameBufferCch = 128;
    packageFullNameCount = 1;
    PackagesByPackageFamily = FindPackagesByPackageFamily(
                                packageFamilyName,
                                0x10u,
                                &packageFullNameCount,
                                foundPackageFullNames,
                                &packageFullNameBufferCch,
                                packageFullNameBuffer,
                                0LL);
    v11 = retaddr;
    if ( PackagesByPackageFamily )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        0x51u,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        PackagesByPackageFamily);
      return;
    }
    if ( !packageFullNameCount )
      goto LABEL_13;
    packageStatus = 0;
    PackageStatusForUser = GetPackageStatusForUser(0LL, foundPackageFullNames[0], &packageStatus);
    if ( PackageStatusForUser == 1168 )
      goto LABEL_13;
    v11 = retaddr;
    if ( PackageStatusForUser )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        0x63u,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        PackageStatusForUser);
      __debugbreak();
    }
    v13 = (packageStatus & 0x800) != 0;
    if ( (packageStatus & 0x800) != 0 )
    {
      v13 = 1;
      if ( (unsigned int)GetPackageStatus(foundPackageFullNames[0], &machineStatus) || (machineStatus & 0x8000) == 0 )
        goto LABEL_13;
      v8 = 1;
    }
    if ( !v13 )
      break;
LABEL_13:
    v14 = -1;
    if ( v8 )
    {
      if ( wil::details::static_lazy<DesktopAppXProvider>::get(
             v11,
             (void (__fastcall *)())lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
      {
        TlgCreateWsz(&pDesc, foundPackageFullNames[0]);
        TlgWrite(v15, asc_1805A068B, &activity.m_pActivityData->m_Id, 0LL, 3u, &pData);
      }
      v14 = 0;
    }
    timedOut = 0;
    ApplicationIdentityInfo::RegisterPackageByPackageFamilyName(packageFamilyName, v14, &timedOut);
    if ( v8 )
    {
      hr = -2147009280;
      DesktopAppXProvider::CreateApplicationIdentityInfo::InplaceFastUnwind<unsigned short * &,long &>(
        &activity,
        (const wchar_t **)foundPackageFullNames,
        &hr);
      if ( hr < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x82u, "shell\\twinui\\centennial\\centennialactivation.cpp", hr);
        __debugbreak();
      }
    }
    if ( ++v9 >= 2 )
      goto LABEL_24;
  }
  std::wstring::assign(&packageFullName, foundPackageFullNames[0]);
LABEL_24:
  if ( packageFullNameCount != 1 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147024809);
    __debugbreak();
  }
  machinePackageStatus = 0;
  p_packageFullName = &packageFullName;
  if ( packageFullName._Myres >= 8 )
    p_packageFullName = (std::wstring *)packageFullName._Bx._Ptr;
  v17 = GetPackageStatus(p_packageFullName, &machinePackageStatus);
  if ( v17 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 0x93u, "shell\\twinui\\centennial\\centennialactivation.cpp", v17);
    __debugbreak();
  }
  if ( (machinePackageStatus & 0x98) != 0 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147009190);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x96u,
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
      0x99u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147009284);
    __debugbreak();
  }
  Ptr = &packageFullName;
  if ( packageFullName._Myres >= 8 )
    Ptr = (std::wstring *)packageFullName._Bx._Ptr;
  foundPackageFullNames[0] = (wchar_t *)Ptr;
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short const *,unsigned short (&)[65],unsigned long &,unsigned long &>(
    result,
    arg1,
    (wchar_t (*)[66])praid,
    (const wchar_t **)foundPackageFullNames,
    (wchar_t (*)[65])packageFamilyName,
    &arg5,
    &arg6);
  v30 = 1;
  if ( !result->ptr_ )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024882);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x9Cu,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      -2147024882);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v19);
  std::wstring::_Tidy(&packageFullName, 1, 0LL);
  activity.__vftable = (DesktopAppXProvider::CreateApplicationIdentityInfo_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
}
