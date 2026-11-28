/*
 * XREFs of ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804D1204
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1801BFC70 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPE.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x1803E1440 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAU.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1804BFB7C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSourceViewSizePreference::RuntimeClassInitialize(
        CSourceViewSizePreference *this,
        APPLICATION_VIEW_SIZE_PREFERENCE avsp,
        const unsigned __int16 *pszRequestingApp,
        HWND__ *hwnd,
        IUnknown *punkSite)
{
  this->SetSite(this, punkSite);
  this->_avsp = avsp;
  this->_hwnd = hwnd;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &this->_spszRequestingApp,
           pszRequestingApp,
           0xFFFFFFFFFFFFFFFFuLL);
}
