/*
 * XREFs of DllInitialize @ 0x1C0020AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0053008 @ 0x1C0053008 (sub_1C0053008.c)
 */

__int64 DllInitialize()
{
  sub_1C0053008();
  PoRegisterPowerSettingCallback(0LL, &SettingGuid, Callback, 0LL, &Handle);
  return sub_1C0020B5C();
}
