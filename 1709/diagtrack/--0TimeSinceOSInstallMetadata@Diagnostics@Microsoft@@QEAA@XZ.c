/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B790C
 * Callers:
 *     ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5B5C (--$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTi.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800350A0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B7B90 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  unsigned __int64 *v2; // rdi
  HKEY v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  unsigned int v7; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10 = -2LL;
  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  if ( ((int)Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
               (const WCHAR *)L"UpdateTimestamp",
               (unsigned __int64 *)this + 3) < 0
     || !*v2)
    && ((int)Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Microsoft\\Shell\\OOBE",
               (const WCHAR *)L"OobeCompleteTime",
               v2) < 0
     || !*v2) )
  {
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    v7 = 16;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(
                v3,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
                L"EndTimeStamp",
                (unsigned __int8 *)&SystemTime,
                &v7) < 0 )
    {
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"InstallDate",
                &v8);
      if ( Dword < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
          (const char *)(unsigned int)Dword);
        __debugbreak();
      }
      v4 = (_FILETIME)(10000000 * (v8 + 0x2B6109100LL));
    }
    else
    {
      SystemTimeToFileTime(&SystemTime, &FileTime);
      v4 = FileTime;
    }
    *v2 = (unsigned __int64)v4;
  }
  Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(this);
  return this;
}
