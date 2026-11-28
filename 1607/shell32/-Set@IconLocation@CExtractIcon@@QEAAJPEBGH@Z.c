/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z @ 0x180042C90
 * Callers:
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180042A00 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180196990 (-SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802FDE50 (-SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x1802FDE60 (-SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z.c)
 *     ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802FE000 (-SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::Set(LPWSTR *ppwsz, LPCWSTR psz, int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && *((int *)ppwsz + 2) < 0 )
  {
    *((_DWORD *)ppwsz + 2) = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0LL;
      return 0;
    }
  }
  return result;
}
