/*
 * XREFs of ?ShouldShowDownloadUI@CLauncherUIMode@@UEAAJXZ @ 0x18011C080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::ShouldShowDownloadUI(CLauncherUIMode *this)
{
  return (unsigned __int8)(~*((_BYTE *)this + 56) & 4) >> 2;
}
