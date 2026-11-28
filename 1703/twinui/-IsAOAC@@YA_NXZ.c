/*
 * XREFs of ?IsAOAC@@YA_NXZ @ 0x1802FA634
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802F9FD4 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA754 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802FACA8 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

char __fastcall IsAOAC()
{
  NTSTATUS v0; // eax
  char v1; // cl
  SYSTEM_POWER_CAPABILITIES PowerCapabilities; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&PowerCapabilities, 0, sizeof(PowerCapabilities));
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, &PowerCapabilities, 0x4Cu);
  v1 = 0;
  if ( !v0 )
    return PowerCapabilities.AoAc != 0;
  return v1;
}
