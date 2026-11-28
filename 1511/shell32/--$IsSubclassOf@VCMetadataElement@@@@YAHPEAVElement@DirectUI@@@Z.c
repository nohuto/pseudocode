/*
 * XREFs of ??$IsSubclassOf@VCMetadataElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18001AA08
 * Callers:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18001A9D4 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<CMetadataElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CMetadataElement::Class);
}
