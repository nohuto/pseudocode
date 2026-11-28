/*
 * XREFs of ?LoadOEMSteppingValueOverrides@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA6A0
 * Callers:
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C9DD4 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDefaultSteppingValues@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA654 (-LoadDefaultSteppingValues@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayBrightness::LoadOEMSteppingValueOverrides(
        SystemSettings::DataModel::DisplayBrightness *this)
{
  signed int v2; // ebx
  const char *v3; // r9
  signed int i; // r8d
  DWORD pcbData[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v6; // [rsp+50h] [rbp-48h]
  _DWORD pvData[10]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = -2LL;
  try
  {
    SystemSettings::DataModel::DisplayBrightness::LoadDefaultSteppingValues(this);
    pcbData[0] = 40;
    v2 = 0;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\\\Windows NT\\CurrentVersion\\AdaptiveDisplayBrightness\\{23B44AF2-78CE-4943-81DF-89817E8D23FD}",
            L"CustomAdbSteppings",
            8u,
            0LL,
            pvData,
            pcbData) )
    {
      if ( pcbData[0] != 40 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      if ( pvData[0] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      if ( pvData[5] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      if ( pvData[4] != 100 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      if ( pvData[8] != 99 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      if ( pvData[9] != 100 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)0x80070057LL);
      for ( i = 1; ; ++i )
      {
        pcbData[1] = i;
        if ( (unsigned __int64)i >= 5 )
          break;
        if ( pvData[i - 1] >= pvData[i] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC2,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
            (const char *)0x80070057LL);
        if ( pvData[i + 4] >= pvData[i + 5] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC3,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
            (const char *)0x80070057LL);
      }
      while ( 1 )
      {
        pcbData[2] = v2;
        if ( (unsigned __int64)v2 >= 5 )
          break;
        *((_DWORD *)this + v2 + 94) = pvData[v2];
        *((_DWORD *)this + v2 + 99) = pvData[v2 + 5];
        ++v2;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      v3);
  }
}
