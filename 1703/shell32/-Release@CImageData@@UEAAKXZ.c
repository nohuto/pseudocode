/*
 * XREFs of ?Release@CImageData@@UEAAKXZ @ 0x18002CA30
 * Callers:
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x180005E20 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18002C3C0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?Release@CImageData@@W7EAAKXZ @ 0x180115A50 (-Release@CImageData@@W7EAAKXZ.c)
 *     ?Release@CImageData@@WBA@EAAKXZ @ 0x180115A60 (-Release@CImageData@@WBA@EAAKXZ.c)
 *     ?Release@CImageData@@WBI@EAAKXZ @ 0x180115A70 (-Release@CImageData@@WBI@EAAKXZ.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x1802765A0 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x18002CA5C (--_GCImageData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CImageData::`scalar deleting destructor'(this, 1u);
  return v1;
}
