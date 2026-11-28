/*
 * XREFs of ?Alloc@CLimitedMalloc@@UEAAPEAX_K@Z @ 0x18051D790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLimitedMalloc::Alloc(CLimitedMalloc *this, unsigned __int64 a2)
{
  if ( a2 > *((_QWORD *)this + 3) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2);
}
