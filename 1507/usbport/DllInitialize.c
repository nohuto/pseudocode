/*
 * XREFs of DllInitialize @ 0x1C001DC00
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C0052000 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  PoRegisterPowerSettingCallback(
    0LL,
    &GUID_POWER_INTERRUPT_PER_TD_ENABLE,
    USBPORT_PowerSettingCallback,
    0LL,
    &g_IsInterruptPerTdEnabledCBHandle);
  return USBPORT_Initialize();
}
