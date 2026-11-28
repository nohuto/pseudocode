/*
 * XREFs of ?SetSelection@CContextMenuForwarder@@UEAAJPEAUIShellItemArray@@@Z @ 0x180385260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::SetSelection(CContextMenuForwarder *this, struct IShellItemArray *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *))(*(_QWORD *)v2 + 24LL))(
             *((_QWORD *)this + 10),
             a2);
  else
    return 2147500037LL;
}
