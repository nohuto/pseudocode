/*
 * XREFs of PropVariantClear_0 @ 0x180121145
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1804AAAB0 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1804AB284 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1804AB2DC (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1804AB364 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
