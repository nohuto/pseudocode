/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800407E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180040680 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800CD808 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1803C95F0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v3; // edi
  HKEY__ *hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( IsOS_OS_ANYSERVER() )
  {
    v3 = RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursPolicyRegPath, 0, 0x20019u, &hKey);
    if ( v3 == 2 )
    {
      v3 = RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursRegPath, 0, 0x20019u, &hKey);
      if ( v3 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)&this->_rgPublish, 0);
    }
    if ( !v3 )
      RegCloseKey(hKey);
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)&this->_rgPublish);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(
      0LL,
      12480LL,
      *(&this->gap8 + 5) & 1 | (2
                              * (*(&this->gap8 + 6) & 1 | (2
                                                         * (this->_dwUserPresencePowerSettingNotificationCookie & 0x7FF | ((unsigned __int16)(HIWORD(this->_dwUserPresencePowerSettingNotificationCookie) & 0x7FF) << 11))))));
  return 0LL;
}
