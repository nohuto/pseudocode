/*
 * XREFs of ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@@Z @ 0x1801126D8
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180113880 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPinnedListEnum *__fastcall CPinnedListEnum::CPinnedListEnum(CPinnedListEnum *this, struct CPinnedList *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
