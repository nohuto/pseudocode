/*
 * XREFs of ?GetSourceFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERSOURCEFLAGS@@@Z @ 0x180488EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetSourceFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERSOURCEFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, enum TRANSFERSOURCEFLAGS *))(**((_QWORD **)this + 2)
                                                                                              + 32LL))(
             *((_QWORD *)this + 2),
             a2,
             a3);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 0x14u;
  return result;
}
