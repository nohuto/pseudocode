/*
 * XREFs of ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067394
 * Callers:
 *     ??$make_shared@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800672B4 (--$make_shared@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VC.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067330 (-Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800674B8 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::CTimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *this)
{
  unsigned __int64 *v2; // rdi
  HKEY v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  int v7; // [rsp+20h] [rbp-40h]
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = -2LL;
  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  if ( ((int)Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
               (const WCHAR *)L"UpdateTimestamp",
               (unsigned __int64 *)this + 3) < 0
     || !*v2)
    && ((int)Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Shell\\OOBE",
               (const WCHAR *)L"OobeCompleteTime",
               v2) < 0
     || !*v2) )
  {
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    v8 = 16;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(
                v3,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
                L"EndTimeStamp",
                (unsigned __int8 *)&SystemTime,
                &v8) < 0 )
    {
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"InstallDate",
                &v9);
      if ( Dword < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
          (const char *)(unsigned int)Dword,
          v7);
        __debugbreak();
      }
      v4 = (_FILETIME)(10000000 * (v9 + 0x2B6109100LL));
    }
    else
    {
      SystemTimeToFileTime(&SystemTime, &FileTime);
      v4 = FileTime;
    }
    *v2 = (unsigned __int64)v4;
  }
  Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::Update(this);
  return this;
}
