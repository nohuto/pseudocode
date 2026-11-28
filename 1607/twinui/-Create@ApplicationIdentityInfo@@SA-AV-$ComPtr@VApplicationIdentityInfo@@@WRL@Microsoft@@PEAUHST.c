/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@K_N@Z @ 0x1802FC1DC
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@G$$QEAPEBGAEAY0EB@GAEAK@Z @ 0x1802FB0A4 (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAK@Details@WRL@Micro.c)
 *     ??$Start@$$V@CreateApplicationIdentityInfo@DesktopAppXProvider@@SA?AV01@XZ @ 0x1802FB31C (--$Start@$$V@CreateApplicationIdentityInfo@DesktopAppXProvider@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802FBB00 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FC5B0 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z @ 0x1802FD9C0 (-RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FE190 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802FEF88 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ApplicationIdentityInfo::Create(__int64 *a1, HSTRING a2, unsigned int a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v6; // eax
  int v7; // ebx
  unsigned __int32 PackagesByPackageFamily; // eax
  unsigned int PackageStatusForUser; // eax
  WCHAR *v10; // rax
  unsigned int packageRelativeApplicationId; // [rsp+28h] [rbp-E0h]
  unsigned int packageRelativeApplicationIda; // [rsp+28h] [rbp-E0h]
  UINT32 count[2]; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR packageFullNames; // [rsp+50h] [rbp-B8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT32 bufferLength[2]; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v18[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v20; // [rsp+98h] [rbp-70h]
  _QWORD v21[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1E8h] [rbp+E0h] BYREF
  WCHAR v23[72]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR buffer[128]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]
  unsigned int v26; // [rsp+448h] [rbp+340h] BYREF

  v26 = a3;
  v18[1] = (HSTRING)-2LL;
  v18[2] = (HSTRING)a1;
  v18[0] = a2;
  bufferLength[1] = 0;
  DesktopAppXProvider::CreateApplicationIdentityInfo::Start<>((DesktopAppXProvider::CreateApplicationIdentityInfo *)v21);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  memset_0(v23, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v6 = ParseApplicationUserModelId(
         StringRawBuffer,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         v23);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x3B,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v6,
      packageRelativeApplicationId);
    __debugbreak();
  }
  v20 = 7LL;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  v7 = 0;
  while ( 1 )
  {
    packageFullNames = 0LL;
    memset_0(buffer, 0, sizeof(buffer));
    bufferLength[0] = 128;
    count[0] = 1;
    PackagesByPackageFamily = FindPackagesByPackageFamily(
                                packageFamilyName,
                                0x10u,
                                count,
                                &packageFullNames,
                                bufferLength,
                                buffer,
                                0LL);
    if ( PackagesByPackageFamily )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)PackagesByPackageFamily,
        packageRelativeApplicationIda);
      return;
    }
    if ( count[0] )
    {
      count[1] = 0;
      PackageStatusForUser = GetPackageStatusForUser(0LL, packageFullNames, &count[1]);
      if ( PackageStatusForUser != 1168 )
      {
        if ( PackageStatusForUser )
        {
          wil::details::in1diag3::_Throw_Win32(
            retaddr,
            (void *)0x5E,
            (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
            (const char *)PackageStatusForUser,
            packageRelativeApplicationIda);
          __debugbreak();
        }
        if ( (count[1] & 0x800) == 0 )
          break;
      }
    }
    ApplicationIdentityInfo::RegisterPackageByPackageFamilyName((const unsigned __int16 *)packageFamilyName);
    if ( ++v7 >= 2 )
      goto LABEL_13;
  }
  std::wstring::assign(v19, (unsigned __int64)packageFullNames);
LABEL_13:
  if ( count[0] != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v10 = (WCHAR *)v19;
  if ( v20 >= 8 )
    v10 = (WCHAR *)v19[0];
  packageFullNames = v10;
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short const *,unsigned short (&)[65],unsigned long &>(
    a1,
    v18,
    (const unsigned __int16 *)v23,
    (const unsigned __int16 **)&packageFullNames,
    (unsigned __int16 *)packageFamilyName,
    &v26);
  bufferLength[1] = 1;
  if ( !*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
  std::wstring::_Tidy(v19, 1, 0LL);
  v21[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
}
