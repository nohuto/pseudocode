/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180062298
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800625AC (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180069BE4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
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
  unsigned int pcbData; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatac; // [rsp+20h] [rbp-1848h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1828h] BYREF
  DWORD v20; // [rsp+48h] [rbp-1820h] BYREF
  DWORD v21; // [rsp+4Ch] [rbp-181Ch] BYREF
  DWORD v22; // [rsp+50h] [rbp-1818h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1810h]
  void *v24[4]; // [rsp+60h] [rbp-1808h] BYREF
  void *v25; // [rsp+80h] [rbp-17E8h] BYREF
  void *v26; // [rsp+A0h] [rbp-17C8h] BYREF
  void *v27; // [rsp+C0h] [rbp-17A8h] BYREF
  void *pvData[250]; // [rsp+E0h] [rbp-1788h] BYREF
  void *Src[250]; // [rsp+8B0h] [rbp-FB8h] BYREF
  void *v30[250]; // [rsp+1080h] [rbp-7E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1868h] [rbp+0h]

  v23 = -2LL;
  try
  {
    phNewUSKey = 0LL;
    v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E9,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v5,
             pcbData);
      if ( phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      result = v6;
    }
    else
    {
      v21 = 1000;
      v9 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &v21, 0, 0LL, 0);
      if ( v9 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x2F5,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v9,
                pcbDataa);
        if ( phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
        result = v10;
      }
      else
      {
        v22 = 1000;
        v11 = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, Src, &v22, 0, 0LL, 0);
        if ( v11 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x301,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v11,
                  pcbDatab);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          result = v12;
        }
        else
        {
          v20 = 1000;
          v13 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v30, &v20, 0, 0LL, 0);
          if ( v13 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x30D,
                    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                    (const char *)v13,
                    pcbDatac);
            if ( phNewUSKey )
              SHRegCloseUSKey(phNewUSKey);
            result = v14;
          }
          else
          {
            std::wstring::wstring(v24, (void **)a2);
            std::wstring::wstring(&v25, pvData);
            std::wstring::wstring(&v26, Src);
            std::wstring::wstring(&v27, v30);
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back((char *)this + 224, v24);
            SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v24);
            if ( phNewUSKey )
              SHRegCloseUSKey(phNewUSKey);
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
                           (void *)0x31A,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
