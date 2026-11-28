/*
 * XREFs of ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180395A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180008648 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectionChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 29) = -1;
  SafeRelease<IShellFolder3>((__int64 *)this + 15);
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
  return 0LL;
}
