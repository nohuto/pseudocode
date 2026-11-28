/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18013CF78
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18013C4F8 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180266B60 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180273208 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803708F0 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAKXZ @ 0x18013C7F0 (-Release@-$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAKXZ.c)
 *     ??0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z @ 0x18013C944 (--0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(
        struct IEnumUICommand *a1,
        struct IEnumExplorerCommand **ppv)
{
  CEnumExplorerCommandOnEnumUICommand *v4; // rax
  CEnumExplorerCommandOnEnumUICommand *v5; // rbx
  unsigned int v6; // edi

  v4 = (CEnumExplorerCommandOnEnumUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v4 )
    v5 = CEnumExplorerCommandOnEnumUICommand::CEnumExplorerCommandOnEnumUICommand(v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           (void **)ppv);
  }
  else
  {
    *ppv = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::Release(v5);
  return v6;
}
