/*
 * XREFs of ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003F674
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001C240 (-CreateInstance@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataEle.c)
 * Callees:
 *     ??0CMetadataLabel@@QEAA@XZ @ 0x18003F64C (--0CMetadataLabel@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMetadataElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CMetadataLabel *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CMetadataLabel *)DirectUI::HAllocAndZero((DirectUI *)0x108, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    CMetadataLabel::CMetadataLabel(v6);
    *(_QWORD *)v7 = &CMetadataElement::`vftable';
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
    DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v8;
}
