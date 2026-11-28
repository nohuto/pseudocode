/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1801197A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 18) = -1;
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  return 0LL;
}
