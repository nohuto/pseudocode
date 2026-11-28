/*
 * XREFs of ?Release@CBriefcaseViewCB@@UEAAKXZ @ 0x1803C3480
 * Callers:
 *     ?Release@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x1801797C0 (-Release@CBriefcaseViewCB@@WFA@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WBA@EAAKXZ @ 0x18017DAA0 (-Release@CBriefcaseViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WCA@EAAKXZ @ 0x18017DAB0 (-Release@CBriefcaseViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointViewFVCB@@W7EAAKXZ @ 0x180180DA0 (-Release@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180180DB0 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBriefcaseViewCB::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
