/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180068E6C
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800691B0 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800700C4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  unsigned __int32 v9; // eax
  unsigned int v10; // ebx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  unsigned __int32 v13; // eax
  unsigned int v14; // ebx
  unsigned int fIgnoreHKCU; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUa; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUb; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUc; // [rsp+20h] [rbp-1868h]
  HUSKEY hUSKey; // [rsp+40h] [rbp-1848h] BYREF
  DWORD v20; // [rsp+48h] [rbp-1840h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-183Ch] BYREF
  DWORD v22; // [rsp+50h] [rbp-1838h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1830h]
  void *v24[4]; // [rsp+60h] [rbp-1828h] BYREF
  void *v25; // [rsp+80h] [rbp-1808h] BYREF
  void *v26; // [rsp+A0h] [rbp-17E8h] BYREF
  void *v27; // [rsp+C0h] [rbp-17C8h] BYREF
  void *pvData[250]; // [rsp+E0h] [rbp-17A8h] BYREF
  void *Src[250]; // [rsp+8B0h] [rbp-FD8h] BYREF
  void *v30[250]; // [rsp+1080h] [rbp-808h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1888h] [rbp+0h]

  v23 = -2LL;
  try
  {
    hUSKey = 0LL;
    v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &hUSKey, 0);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x248,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v5,
             fIgnoreHKCU);
      if ( hUSKey )
        SHRegCloseUSKey(hUSKey);
      result = v6;
    }
    else
    {
      pcbData = 1000;
      v9 = SHRegQueryUSValueW(hUSKey, L"Manufacturer", 0LL, pvData, &pcbData, 0, 0LL, 0);
      if ( v9 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x254,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v9,
                fIgnoreHKCUa);
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        result = v10;
      }
      else
      {
        v22 = 1000;
        v11 = SHRegQueryUSValueW(hUSKey, L"ConnectionType", 0LL, Src, &v22, 0, 0LL, 0);
        if ( v11 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x260,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v11,
                  fIgnoreHKCUb);
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          result = v12;
        }
        else
        {
          v20 = 1000;
          v13 = SHRegQueryUSValueW(hUSKey, L"SerialPort", 0LL, v30, &v20, 0, 0LL, 0);
          if ( v13 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x26C,
                    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                    (const char *)v13,
                    fIgnoreHKCUc);
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            result = v14;
          }
          else
          {
            std::wstring::wstring(v24, (void **)a2);
            std::wstring::wstring(&v25, pvData);
            std::wstring::wstring(&v26, Src);
            std::wstring::wstring(&v27, v30);
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back((char *)this + 208, v24);
            SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v24);
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            result = 0LL;
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x279,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
