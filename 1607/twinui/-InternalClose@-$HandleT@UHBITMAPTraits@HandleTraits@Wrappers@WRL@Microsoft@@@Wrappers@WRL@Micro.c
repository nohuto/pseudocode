/*
 * XREFs of ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180345DB0
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180345900 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x1803EB498 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x1803F02E0 (-PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x18057EBEC (s_DrawThemeTextPPIAware.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(
        __int64 a1)
{
  return DeleteObject(*(HGDIOBJ *)(a1 + 8));
}
