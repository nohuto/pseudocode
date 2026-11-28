/*
 * XREFs of ??0CMetadataLabel@@QEAA@XZ @ 0x18003F64C
 * Callers:
 *     ?Create@CMetadataLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003F5C0 (-Create@CMetadataLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003F674 (-Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CMetadataLabel *__fastcall CMetadataLabel::CMetadataLabel(CMetadataLabel *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CMetadataLabel::`vftable';
  return this;
}
