/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1804E1B20 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800D5CDC (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     WPP_SF_qS @ 0x1802F1A0C (WPP_SF_qS.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18031F828 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E08D8 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1804E1F98 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18057CCEC (StartMiracastDisplayDeviceWithActivityId.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this)
{
  unsigned int started; // eax
  unsigned int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v4[2]; // [rsp+40h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 96, (__int64)v4);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      this,
      *((_QWORD *)this + 9));
  }
  pclsid = GUID_NULL;
  if ( SHRegGetGUID(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
         &pclsid) >= 0 )
    SHRegSetString(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)&pszDefault);
  started = StartMiracastDisplayDeviceWithActivityId((wchar_t *)(*((_QWORD *)this + 9) + 30LL));
  if ( started > 2 )
  {
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v4);
}
