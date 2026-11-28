/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x1803A1920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 45), this[4]);
}
