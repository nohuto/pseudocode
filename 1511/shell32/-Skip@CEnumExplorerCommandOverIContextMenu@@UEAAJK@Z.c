/*
 * XREFs of ?Skip@CEnumExplorerCommandOverIContextMenu@@UEAAJK@Z @ 0x180309E60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Skip(
        CEnumExplorerCommandOverIContextMenu *this,
        unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 3), a2);
  else
    return 2147500037LL;
}
