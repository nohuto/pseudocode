/*
 * XREFs of wcscmp_0 @ 0x14002E54A
 * Callers:
 *     ?ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z @ 0x140049E10 (-ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14004D94C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
