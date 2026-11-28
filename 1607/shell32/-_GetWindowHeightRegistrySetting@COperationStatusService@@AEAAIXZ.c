/*
 * XREFs of ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1801623B8
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::_GetWindowHeightRegistrySetting(COperationStatusService *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v1 = 549;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
         L"MaxWindowHeight",
         &v3) >= 0
    && (int)v3 > 0 )
  {
    return v3;
  }
  return v1;
}
