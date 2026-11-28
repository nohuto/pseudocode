/*
 * XREFs of ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801797A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x1801795AC (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalence(HKEY a1)
{
  char v1; // bl
  HKEY v2; // rcx

  v1 = (char)a1;
  SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
    a1,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\DWM",
    (const WCHAR *)L"ColorPrevalence",
    (char)a1);
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           v2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"ColorPrevalence",
           v1);
}
