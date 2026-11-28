/*
 * XREFs of ??0CMetadataLabel@@QEAA@XZ @ 0x180121A64
 * Callers:
 *     ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180121A8C (-Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CMetadataLabel *__fastcall CMetadataLabel::CMetadataLabel(CMetadataLabel *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CMetadataLabel::`vftable';
  return this;
}
