/*
 * XREFs of ?GetClassInfoW@CMetadataElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180121620
 * Callers:
 *     ??$IsSubclassOf@VCMetadataElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801236EC (--$IsSubclassOf@VCMetadataElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CMetadataElement::GetClassInfoW(CMetadataElement *this)
{
  return CMetadataElement::Class;
}
