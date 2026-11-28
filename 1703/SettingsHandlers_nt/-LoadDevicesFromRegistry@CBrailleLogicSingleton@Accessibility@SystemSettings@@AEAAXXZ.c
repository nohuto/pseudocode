/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800691B0
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180068E6C (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006DD58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006E62C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void **v2; // rsi
  void **i; // rbx
  unsigned __int32 USValueW; // eax
  void **v5; // rax
  const WCHAR *v6; // rcx
  unsigned __int32 v7; // eax
  DWORD v8; // ebx
  DWORD j; // edx
  __int64 v10; // rax
  int DeviceFromRegistry; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+28h] [rbp-E0h]
  int pcbDatab; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY hUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v19[5]; // [rsp+70h] [rbp-98h] BYREF
  void *pvData[32]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR pwzName[1000]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+990h] [rbp+888h]

  v18[1] = (void *)-2LL;
  v2 = (void **)*((_QWORD *)this + 27);
  for ( i = (void **)*((_QWORD *)this + 26); i != v2; i += 16 )
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(i);
  *((_QWORD *)this + 27) = *((_QWORD *)this + 26);
  v17[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v17, 0, 0LL, 0);
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x224,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v5 = std::wstring::wstring(v19, pvData);
  std::wstring::assign((void **)this + 22, v5);
  std::wstring::_Tidy(v19, 1, 0LL);
  hUSKey = 0LL;
  v6 = (const WCHAR *)&pwzPath;
  if ( (unsigned __int64)qword_180403590 >= 8 )
    v6 = pwzPath;
  v7 = SHRegCreateUSKeyW(v6, 8u, 0LL, &hUSKey, 2u);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x22F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v7,
      pcbDataa);
    __debugbreak();
  }
  v8 = 0;
  pcchName[0] = 1000;
  for ( j = 0; !SHRegEnumUSKeyW(hUSKey, j, pwzName, pcchName, SHREGENUM_HKCU); j = v8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pwzName[v10] );
    if ( v10 )
    {
      v18[0] = hUSKey;
      DeviceFromRegistry = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
                             this,
                             pwzName,
                             v18);
      if ( DeviceFromRegistry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23E,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceFromRegistry,
          pcbDatab);
      pcchName[0] = 1000;
      ++v8;
    }
  }
  if ( hUSKey )
    SHRegCloseUSKey(hUSKey);
}
