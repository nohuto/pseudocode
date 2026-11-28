/*
 * XREFs of SHCreateMemoryStream @ 0x1802BCCCC
 * Callers:
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802B9818 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1802BAAF4 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180372A44 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E0688 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
