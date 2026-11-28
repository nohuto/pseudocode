/*
 * XREFs of ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18053FE5C
 * Callers:
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18053FC58 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     ?_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z @ 0x18053FEF0 (-_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 */

void __fastcall CQuickLinks::_GetLocalizedLinksFolder(CQuickLinks *this, unsigned __int16 *a2, DWORD a3)
{
  if ( SHRegGetStringExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"LinksFolderName",
         2u,
         a2,
         a3) < 0
    && SHRegGetStringExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"LinkFolderName",
         2u,
         a2,
         a3) < 0 )
  {
    LoadStringW(g_hinst, 0x3061u, a2, a3);
  }
}
