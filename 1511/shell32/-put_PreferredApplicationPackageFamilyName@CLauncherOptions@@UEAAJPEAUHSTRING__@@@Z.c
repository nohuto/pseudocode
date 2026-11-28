/*
 * XREFs of ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A67B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_PreferredApplicationPackageFamilyName(HSTRING *this, HSTRING a2)
{
  return CLauncherOptions::_SetStringWithLengthLimitNoNulls((CLauncherOptions *)this, a2, 0x40u, this + 15);
}
