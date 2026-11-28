/*
 * XREFs of ??0CRecycleBinFinishOperation@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x180372A2C
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x180372B08 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CRecycleBinFinishOperation *__fastcall CRecycleBinFinishOperation::CRecycleBinFinishOperation(
        CRecycleBinFinishOperation *this,
        struct IRecycleBinManager *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CRecycleBinFinishOperation::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
