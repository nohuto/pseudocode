/*
 * XREFs of ?SetIconLocation@CShortcut@@UEAAJPEAGH@Z @ 0x1805398D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShortcut::SetIconLocation(CShortcut *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 10) + 136LL))(
             *((_QWORD *)this + 10),
             a2,
             a3);
}
