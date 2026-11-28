/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180137660
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18011DF4C (--1CShellFolderView@@EEAA@XZ.c)
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x18011E020 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013DD50 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
