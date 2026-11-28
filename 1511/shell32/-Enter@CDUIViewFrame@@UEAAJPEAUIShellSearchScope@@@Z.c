/*
 * XREFs of ?Enter@CDUIViewFrame@@UEAAJPEAUIShellSearchScope@@@Z @ 0x1800996C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Enter(CDUIViewFrame *this, struct IShellSearchScope *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellSearchScope *))(*(_QWORD *)v2 + 88LL))(
             *((_QWORD *)this + 24),
             a2);
  else
    return 2147500037LL;
}
