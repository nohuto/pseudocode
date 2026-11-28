/*
 * XREFs of ?QueryInterface@CBriefcaseViewCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F92E0
 * Callers:
 *     ?QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801795E0 (-QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801795F0 (-QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179600 (-QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179610 (-QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179620 (-QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBriefcaseViewCB::QueryInterface(CBriefcaseViewCB *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180600E60, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806860B8, riid, ppv);
  return result;
}
