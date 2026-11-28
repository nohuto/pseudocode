/*
 * XREFs of ?ApplyPropertiesToItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802985B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::ApplyPropertiesToItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem **))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
