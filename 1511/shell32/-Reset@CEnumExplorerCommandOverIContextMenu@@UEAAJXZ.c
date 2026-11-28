/*
 * XREFs of ?Reset@CEnumExplorerCommandOverIContextMenu@@UEAAJXZ @ 0x180309DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Reset(CEnumExplorerCommandOverIContextMenu *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 3));
  else
    return 2147500037LL;
}
