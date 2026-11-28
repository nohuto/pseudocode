/*
 * XREFs of ?get_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801A5200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalenceTitleBar(bool *a1)
{
  return SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
           (HKEY)a1,
           L"Software\\Microsoft\\Windows\\DWM",
           (const WCHAR *)L"ColorPrevalence",
           a1);
}
