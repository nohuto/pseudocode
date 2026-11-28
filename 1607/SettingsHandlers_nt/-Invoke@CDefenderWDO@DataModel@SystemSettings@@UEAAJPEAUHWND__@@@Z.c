/*
 * XREFs of ?Invoke@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180231C60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??$WindowsDefenderOfflineFailedToRun@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXAEAJ@Z @ 0x18022FB58 (--$WindowsDefenderOfflineFailedToRun@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x180231AD8 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderWDO::Invoke(
        SystemSettings::DataModel::CDefenderWDO *this,
        HWND a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const unsigned __int16 *v4; // r8
  const struct _TlgProvider_t *v5; // rcx
  int v6; // ebx
  char v7; // di
  char *v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v9) = 0;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)SystemSettings::DataModel::DefenderPCSettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x200000000000uLL) )
    TlgWrite(v5, &unk_180383C5A, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  LODWORD(v9) = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (const WCHAR *)&stru_1803BDD48, v4);
  v6 = (int)v9;
  if ( (int)v9 >= 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    SystemSettings::DataModel::DefenderPCSettingsTelemetry::WindowsDefenderOfflineFailedToRun<long &>((__int64)&v9);
    v6 = (int)v9;
  }
  if ( v7 != *((_BYTE *)this + 208) )
  {
    *((_BYTE *)this + 208) = v7;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038D480);
    v6 = (int)v9;
  }
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
