/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800625AC
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180062298 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x180066E2C (-_Destroy@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180067414 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180067D94 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  unsigned __int32 USValueW; // eax
  void **v3; // rax
  char v4; // bl
  const WCHAR *v5; // rcx
  unsigned __int32 v6; // eax
  DWORD v7; // ebx
  DWORD i; // edx
  __int64 v9; // rax
  int DeviceFromRegistry; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v16[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v17[4]; // [rsp+70h] [rbp-98h] BYREF
  void *v18[5]; // [rsp+90h] [rbp-78h] BYREF
  void *pvData[32]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pwzName[1000]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9A0h] [rbp+898h]

  v16[1] = (void *)-2LL;
  LODWORD(v16[0]) = 0;
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(
    this,
    *((_QWORD *)this + 28),
    *((_QWORD *)this + 29));
  *((_QWORD *)this + 29) = *((_QWORD *)this + 28);
  v15[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v15, 0, 0LL, 0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x2C5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    v3 = std::wstring::wstring(v17, (void **)&PreviousValue);
    v4 = 2;
  }
  else
  {
    v3 = std::wstring::wstring(v18, pvData);
    v4 = 1;
  }
  std::wstring::assign((char *)this + 192, v3);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::~wstring(v17);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::~wstring(v18);
  phNewUSKey = 0LL;
  v5 = (const WCHAR *)&pwzPath;
  if ( (unsigned __int64)qword_1803B69E0 >= 8 )
    v5 = pwzPath;
  v6 = SHRegCreateUSKeyW(v5, 8u, 0LL, &phNewUSKey, 2u);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x2D0,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v6,
      pcbDataa);
    __debugbreak();
  }
  v7 = 0;
  pcchName[0] = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, pcchName, SHREGENUM_HKCU); i = v7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pwzName[v9] );
    if ( v9 )
    {
      v16[0] = phNewUSKey;
      DeviceFromRegistry = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
                             this,
                             pwzName,
                             v16);
      if ( DeviceFromRegistry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          735LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceFromRegistry);
      pcchName[0] = 1000;
      ++v7;
    }
  }
  if ( phNewUSKey )
    SHRegCloseUSKey(phNewUSKey);
}
