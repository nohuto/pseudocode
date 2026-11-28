/*
 * XREFs of ?InternalClose@?$HandleT@UPowerNotifyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180087580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<PowerNotifyTraits>::InternalClose(__int64 a1)
{
  DWORD v1; // eax
  char v2; // bl

  v1 = PowerSettingUnregisterNotification(*(HPOWERNOTIFY *)(a1 + 8));
  v2 = 0;
  if ( !v1 )
    return 1;
  SetLastError(v1);
  return v2;
}
