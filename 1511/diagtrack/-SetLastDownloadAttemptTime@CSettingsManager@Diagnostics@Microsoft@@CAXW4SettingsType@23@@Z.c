/*
 * XREFs of ?SetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@CAXW4SettingsType@23@@Z @ 0x180016C9C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 * Callees:
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::SetLastDownloadAttemptTime(int a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)(a1 - 1) <= 1 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
           L"%DiagtrackRegistryRoot%\\SettingsRequests",
           L"LastCriticalDownloadAttempt",
           *(_QWORD *)&SystemTimeAsFileTime);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F5,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v2,
        v4);
  }
  if ( (a1 & 0xFFFFFFFD) == 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
           L"%DiagtrackRegistryRoot%\\SettingsRequests",
           L"LastNormalDownloadAttempt",
           *(_QWORD *)&SystemTimeAsFileTime);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5FD,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v3,
        v4);
  }
}
