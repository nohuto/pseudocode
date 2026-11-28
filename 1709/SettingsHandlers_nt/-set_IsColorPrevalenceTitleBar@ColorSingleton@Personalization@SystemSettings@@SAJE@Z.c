/*
 * XREFs of ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x180171090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalenceTitleBar(HKEY a1)
{
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           a1,
           L"Software\\Microsoft\\Windows\\DWM",
           (const WCHAR *)L"ColorPrevalence",
           (char)a1);
}
