/*
 * XREFs of ??$IsSubclassOf@VCPropertyButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180412F74
 * Callers:
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x180412FCC (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<CPropertyButton>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CPropertyButton::Class);
}
