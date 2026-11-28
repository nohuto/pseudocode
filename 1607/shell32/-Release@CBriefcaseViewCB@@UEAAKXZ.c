/*
 * XREFs of ?Release@CBriefcaseViewCB@@UEAAKXZ @ 0x180465400
 * Callers:
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1801B8270 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WCA@EAAKXZ @ 0x1801BA010 (-Release@CBriefcaseViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x1801BA020 (-Release@CBriefcaseViewCB@@WFA@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WBA@EAAKXZ @ 0x1801BE170 (-Release@CBriefcaseViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1801BE280 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBriefcaseViewCB::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
