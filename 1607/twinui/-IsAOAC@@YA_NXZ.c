/*
 * XREFs of ?IsAOAC@@YA_NXZ @ 0x1804074A4
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180406E50 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1804075D4 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407B48 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

char IsAOAC(void)
{
  NTSTATUS v0; // eax
  char v1; // cl
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(OutputBuffer, 0, 0x4CuLL);
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
  v1 = 0;
  if ( !v0 )
    return OutputBuffer[20] != 0;
  return v1;
}
