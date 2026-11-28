/*
 * XREFs of PathIsBinaryExe @ 0x1800B7AE8
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18024FDCC (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsBinaryExe(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(a1);
  return OnExtList(L".exe", ExtensionW);
}
