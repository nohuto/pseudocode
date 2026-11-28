/*
 * XREFs of ?GetDestinationFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERDESTFLAGS@@@Z @ 0x180488CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetDestinationFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERDESTFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, enum TRANSFERDESTFLAGS *))(**((_QWORD **)this + 2)
                                                                                            + 24LL))(
             *((_QWORD *)this + 2),
             a2,
             a3);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 2u;
  return result;
}
