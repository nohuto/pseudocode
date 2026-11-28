/*
 * XREFs of ?Invoke@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803710D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Invoke(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, struct IBindCtx *))(**((_QWORD **)this + 4) + 64LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
