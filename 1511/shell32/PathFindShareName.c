/*
 * XREFs of PathFindShareName @ 0x180255EEC
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803300A0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803320CC (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SkipServerSlashes @ 0x1800DE0B8 (SkipServerSlashes.c)
 */

PCWSTR __fastcall PathFindShareName(const WCHAR *a1)
{
  PCWSTR result; // rax
  PWSTR v2; // rax

  result = SkipServerSlashes(a1);
  if ( *result )
  {
    v2 = StrChrW(result + 1, 0x5Cu);
    if ( v2 )
      return v2 + 1;
    else
      return &pvParam;
  }
  return result;
}
