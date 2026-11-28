/*
 * XREFs of ?Resolve@CShortcut@@UEAAJH@Z @ 0x180539750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShortcut::Resolve(CShortcut *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 152LL))(
             *((_QWORD *)this + 10),
             *((_QWORD *)this + 9),
             a2);
}
