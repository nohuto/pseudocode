/*
 * XREFs of ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180231B70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ??$WindowsDefenderUIFailedToOpen@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXAEAJ@Z @ 0x18022FBE0 (--$WindowsDefenderUIFailedToOpen@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXA.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x180231AD8 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::Invoke(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        HWND a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  signed int LastError; // eax
  unsigned int v6[4]; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp+27h] BYREF

  v6[0] = 0;
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SystemSettings::DataModel::DefenderPCSettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x200000000000uLL) )
    TlgWrite(v3, &unk_180383BDB, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpFile = L"%programfiles%\\Windows Defender\\msascui.exe";
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 768;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6[0] = LastError;
    SystemSettings::DataModel::DefenderPCSettingsTelemetry::WindowsDefenderUIFailedToOpen<long &>((__int64)v6);
  }
  return v6[0];
}
