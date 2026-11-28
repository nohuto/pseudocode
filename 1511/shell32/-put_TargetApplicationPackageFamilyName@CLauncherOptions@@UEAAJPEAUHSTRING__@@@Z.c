/*
 * XREFs of ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A6840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_TargetApplicationPackageFamilyName(HSTRING *this, HSTRING a2)
{
  return CLauncherOptions::_SetStringWithLengthLimitNoNulls((CLauncherOptions *)this, a2, 0x40u, this + 14);
}
