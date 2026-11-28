/*
 * XREFs of ?QueryInterface@CBriefcaseViewCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDF20
 * Callers:
 *     ?QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9DD0 (-QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9DE0 (-QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE250 (-QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE260 (-QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE270 (-QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBriefcaseViewCB::QueryInterface(CBriefcaseViewCB *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805D7910, riid, ppv);
  return result;
}
