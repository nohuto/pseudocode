/*
 * XREFs of ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A6550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_ContentType(HSTRING *this, HSTRING a2)
{
  return CLauncherOptions::_SetStringWithLengthLimitNoNulls((CLauncherOptions *)this, a2, 0x100u, this + 18);
}
