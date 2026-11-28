/*
 * XREFs of ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18024835C
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180248E60 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x1804B5A54 (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x1804B6030 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
        Microsoft::WRL::Wrappers::CompatibleDC *this,
        HDC hdc)
{
  this->handle_ = 0LL;
  this->__vftable = (Microsoft::WRL::Wrappers::CompatibleDC_vtbl *)Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  this->handle_ = CreateCompatibleDC(hdc);
}
