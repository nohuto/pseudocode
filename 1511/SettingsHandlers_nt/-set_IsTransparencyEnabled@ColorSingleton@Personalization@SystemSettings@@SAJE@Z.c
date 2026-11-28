/*
 * XREFs of ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801797E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsTransparencyEnabled(HKEY a1)
{
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           a1,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"EnableTransparency",
           (char)a1);
}
