/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180150730
 * Callers:
 *     ILCompareHiddenString @ 0x1800F94E0 (ILCompareHiddenString.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180132FE8 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1801506A8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180150770 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ShellExec_RunDLLA @ 0x18023C7C0 (ShellExec_RunDLLA.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x180244C34 (GetShellItemsAsTextHGLOBAL.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804F1908 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18050D5A4 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1805112BC (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     SHGetParsingNameFromPropertyStore @ 0x180511688 (SHGetParsingNameFromPropertyStore.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180513AF0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
