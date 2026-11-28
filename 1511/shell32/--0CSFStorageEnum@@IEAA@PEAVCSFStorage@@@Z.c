/*
 * XREFs of ??0CSFStorageEnum@@IEAA@PEAVCSFStorage@@@Z @ 0x180467690
 * Callers:
 *     ?EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180467800 (-EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CSFStorageEnum *__fastcall CSFStorageEnum::CSFStorageEnum(CSFStorageEnum *this, struct CSFStorage *a2)
{
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct CSFStorage *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
