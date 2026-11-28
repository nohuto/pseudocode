/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1800DC2B0
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x180117BE0 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x180117BF0 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x180117C00 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x18011C440 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFA@EAAKXZ @ 0x18011C450 (-Release@CDrivesViewCallback@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
