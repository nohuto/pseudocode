/*
 * XREFs of ?Invoke@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DC030
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CNavPaneOptionCommand::Invoke(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // eax

  v4 = (*((__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, struct IBindCtx *))this + 8))(
         *((_QWORD *)this + 8),
         a2,
         a3);
  return (*((__int64 (__fastcall **)(bool))this + 9))(v4 == 0);
}
