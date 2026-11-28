/*
 * XREFs of ?IsBatteryCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

signed int __fastcall SystemSettings::Environment::IsBatteryCapable(SystemSettings::Environment *this, bool *a2)
{
  char v2; // bl
  signed int result; // eax
  bool v5; // sf
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v2 = 0;
  *(_BYTE *)this = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
LABEL_3:
    if ( spc.SystemBatteriesPresent || spc.UpsPresent )
      v2 = 1;
    *(_BYTE *)this = v2;
    return result;
  }
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    goto LABEL_3;
  return result;
}
