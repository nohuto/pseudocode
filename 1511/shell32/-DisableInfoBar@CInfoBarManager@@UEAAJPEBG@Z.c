/*
 * XREFs of ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803380A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarManager::DisableInfoBar(CInfoBarManager *this, const unsigned __int16 *a2)
{
  return SHRegSetBOOLW(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
           a2,
           1LL);
}
