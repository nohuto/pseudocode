/*
 * XREFs of ?GetCommandString@CClientExtractIcon@@UEAAJ_KIPEAIPEADI@Z @ 0x180333DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CClientExtractIcon::GetCommandString(
        CClientExtractIcon *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 v6; // rdi

  v6 = *((_QWORD *)this + 6);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
