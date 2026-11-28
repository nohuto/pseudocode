/*
 * XREFs of PathIsBinaryExe @ 0x18004631C
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18017C468 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsBinaryExe(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(a1);
  return OnExtList(L".exe", ExtensionW);
}
