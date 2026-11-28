/*
 * XREFs of IsDisplayDeviceAllowed @ 0x1803FD2AC
 * Callers:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803FD340 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x1803FFFDC (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall IsDisplayDeviceAllowed()
{
  TRIBIT v0; // eax
  char v1; // cl
  unsigned int dwRet; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwSize; // [rsp+58h] [rbp+10h] BYREF

  v0 = tbShowMonitors;
  if ( tbShowMonitors )
  {
LABEL_7:
    v1 = 1;
    if ( v0 == TRIBIT_TRUE )
      return v1;
    return 0;
  }
  dwRet = 0;
  dwSize = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayTo", L"ShowMonitors", 0x18u, 0LL, &dwRet, &dwSize) )
  {
    v0 = TRIBIT_FALSE;
    tbShowMonitors = TRIBIT_FALSE;
    goto LABEL_7;
  }
  if ( !dwRet )
  {
    tbShowMonitors = TRIBIT_FALSE;
    return 0;
  }
  v1 = 1;
  tbShowMonitors = TRIBIT_TRUE;
  return v1;
}
