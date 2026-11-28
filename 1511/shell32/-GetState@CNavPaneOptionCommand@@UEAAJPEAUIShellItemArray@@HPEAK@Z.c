/*
 * XREFs of ?GetState@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DB820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CNavPaneOptionCommand::GetState(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  if ( (*((unsigned int (__fastcall **)(_QWORD, struct IShellItemArray *))this + 8))(*((_QWORD *)this + 8), a2) )
    *a4 |= 8u;
  return 0LL;
}
