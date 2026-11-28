/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180396204
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803951E0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x18018C4E4 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ??$element_cast@VCPreviewMetadata@@@@YAPEAVCPreviewMetadata@@PEAVElement@DirectUI@@@Z @ 0x180395054 (--$element_cast@VCPreviewMetadata@@@@YAPEAVCPreviewMetadata@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetVertical@CPreviewMetadata@@QEAA_NXZ @ 0x1803957D4 (-GetVertical@CPreviewMetadata@@QEAA_NXZ.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitle(
        CMetadataExtractorWorkItem *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  int v6; // esi
  unsigned int v8; // edi
  BOOL v10; // eax
  struct DirectUI::Element *Parent; // rax
  CPreviewMetadata *v12; // rax
  struct DirectUI::Element *v13; // r9
  struct DirectUI::Element *v15; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v16; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  v8 = a3;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v16) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
         *((_QWORD *)this + 10),
         &v16,
         &pvar,
         &v15) >= 0 )
  {
    v10 = (_DWORD)v15 == 3 || *((_DWORD *)this + 29) == 1;
    if ( (int)CMetadataExtractorWorkItem::_AddTitleRow(this, &v16, &pvar, a4, a5, v10, a6) >= 0 )
      v6 = 1;
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v6 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 18));
    v12 = (CPreviewMetadata *)element_cast<CPreviewMetadata>((__int64)Parent);
    if ( !CPreviewMetadata::GetVertical(v12) )
    {
      v13 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v15 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v13, 0LL, &v15) >= 0 )
        DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v15);
    }
  }
  return v8;
}
