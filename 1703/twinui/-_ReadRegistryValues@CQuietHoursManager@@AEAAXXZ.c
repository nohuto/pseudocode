/*
 * XREFs of ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1800405EC
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_ReadRegistryValues(CQuietHoursManager *this)
{
  unsigned __int16 v2; // ax
  HKEY__ *v3; // rcx
  unsigned int cbData; // [rsp+68h] [rbp+28h] BYREF
  unsigned int dwValue; // [rsp+70h] [rbp+30h] BYREF
  HKEY__ *hKey; // [rsp+78h] [rbp+38h] BYREF

  if ( RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursPolicyRegPath, 0, 0x20019u, &hKey) )
  {
    this->_fPolicyControlled = 0;
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursRegPath, 0, 0x20019u, &hKey) )
      return;
  }
  else
  {
    this->_fPolicyControlled = 1;
  }
  cbData = 4;
  this->_fQuietHoursEnabled = RegGetValueW(hKey, 0LL, c_QuietHoursEnableValueName, 0x10u, 0LL, &dwValue, &cbData)
                           || dwValue;
  cbData = 4;
  if ( RegGetValueW(hKey, 0LL, c_QuietHoursEntryTimeValueName, 0x10u, 0LL, &dwValue, &cbData) || dwValue >= 0x5A0 )
    this->_usMinutesAfterMidnightQuietHoursBegins = 0;
  else
    this->_usMinutesAfterMidnightQuietHoursBegins = dwValue;
  cbData = 4;
  if ( RegGetValueW(hKey, 0LL, c_QuietHoursExitTimeValueName, 0x10u, 0LL, &dwValue, &cbData)
    || (v2 = dwValue, dwValue >= 0x5A0) )
  {
    v2 = 360;
  }
  v3 = hKey;
  this->_usMinutesAfterMidnightQuietHoursEnds = v2;
  cbData = 4;
  this->_fAllowVoipCalls = RegGetValueW(v3, 0LL, c_QuietHoursAllowCallsValueName, 0x10u, 0LL, &dwValue, &cbData)
                        || dwValue;
  CloseHandle(hKey);
}
