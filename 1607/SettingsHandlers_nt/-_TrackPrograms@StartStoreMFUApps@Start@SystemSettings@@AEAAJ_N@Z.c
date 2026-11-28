/*
 * XREFs of ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x18023A9E8
 * Callers:
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800E6B9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?UACleanUpLogger@@YAJPEBU_GUID@@@Z @ 0x18023A384 (-UACleanUpLogger@@YAJPEBU_GUID@@@Z.c)
 *     ?UAEnableLogger@@YAJPEBU_GUID@@H@Z @ 0x18023A420 (-UAEnableLogger@@YAJPEBU_GUID@@H@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18023A4C8 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_ClearMRU@StartStoreMFUApps@Start@SystemSettings@@AEAAXXZ @ 0x18023A570 (-_ClearMRU@StartStoreMFUApps@Start@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::_TrackPrograms(
        SystemSettings::Start::StartStoreMFUApps *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebp
  int v4; // eax
  SystemSettings::Start::StartStoreMFUApps *v5; // rcx
  unsigned int v6; // edi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v3 = a2;
  v4 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"Start_TrackProgs",
         a2);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  v15 = 0LL;
  if ( !a2 )
  {
    SystemSettings::Start::StartStoreMFUApps::_ClearMRU(v5);
    v8 = UACleanUpLogger(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
    v9 = retaddr;
    if ( v8 < 0 || (v8 = UACleanUpLogger(&UAIID_SHORTCUTS), v9 = retaddr, v8 < 0) )
    {
      v10 = 365LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v9,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_10;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
      L"StartMenu_Start_Time",
      3u,
      &SystemTimeAsFileTime,
      8u);
    v8 = UAFireEvent();
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 373LL;
      goto LABEL_9;
    }
  }
LABEL_10:
  v11 = UAEnableLogger(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea, v3);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v11);
  v12 = UAEnableLogger(&UAIID_SHORTCUTS, v3);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return 0LL;
}
