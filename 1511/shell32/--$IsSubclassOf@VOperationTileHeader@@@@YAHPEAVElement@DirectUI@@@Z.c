/*
 * XREFs of ??$IsSubclassOf@VOperationTileHeader@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18035A1C8
 * Callers:
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x18035A6A4 (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<OperationTileHeader>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           OperationTileHeader::s_pClassInfo);
}
