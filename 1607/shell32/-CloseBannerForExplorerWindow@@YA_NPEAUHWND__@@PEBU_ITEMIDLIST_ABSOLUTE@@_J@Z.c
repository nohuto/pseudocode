/*
 * XREFs of ?CloseBannerForExplorerWindow@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18057B870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CloseBannerForExplorerWindow(HWND a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  PostMessageW(a1, 0x111u, 0x7106uLL, 0LL);
  return 1;
}
