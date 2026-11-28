/*
 * XREFs of ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x180006130
 * Callers:
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x180005E20 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CImageData::Load(CImageData *this, struct IStream *a2)
{
  return CImageData::Initialize((CImageData *)((char *)this + 8), a2, 0);
}
