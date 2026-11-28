/*
 * XREFs of SHUnprepareMenuForDefcm @ 0x1804F5D24
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801599FC (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHUnprepareMenuForDefcm(HMENU hMenu)
{
  BOOL result; // eax

  DeleteMenu(hMenu, 0x78FEu, 0);
  DeleteMenu(hMenu, 0x78FFu, 0);
  do
    result = DeleteMenu(hMenu, 0x78FDu, 0);
  while ( result );
  return result;
}
