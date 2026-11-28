/*
 * XREFs of ?put_TreatAsUntrusted@CLauncherOptions@@UEAAJE@Z @ 0x1800D5B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_TreatAsUntrusted(CLauncherOptions *this, char a2)
{
  *((_BYTE *)this + 128) = a2;
  return 0LL;
}
