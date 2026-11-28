/*
 * XREFs of ?RecycleItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180299450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RecycleItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, _QWORD))(**((_QWORD **)this + 2)
                                                                                             + 64LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}
