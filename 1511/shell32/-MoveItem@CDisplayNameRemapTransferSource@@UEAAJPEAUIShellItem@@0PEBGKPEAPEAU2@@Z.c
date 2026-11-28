/*
 * XREFs of ?MoveItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802990A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::MoveItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}
