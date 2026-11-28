/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1802ECD60
 * Callers:
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x180117380 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x18011BAA0 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x18011BAB0 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x18011BBD0 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFA@EAAKXZ @ 0x18011BBE0 (-Release@CDrivesViewCallback@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
