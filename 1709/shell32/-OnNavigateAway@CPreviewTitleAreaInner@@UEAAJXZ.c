/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800028C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 18) = -1;
  SafeRelease<IShellFolder3>((char *)this + 80);
  return 0LL;
}
