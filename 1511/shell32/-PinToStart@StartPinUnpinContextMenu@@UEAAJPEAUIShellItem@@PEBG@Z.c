/*
 * XREFs of ?PinToStart@StartPinUnpinContextMenu@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180597610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::PinToStart(
        StartPinUnpinContextMenu *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, const unsigned __int16 *))(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL)
                                                                                           + 24LL))(
           *((_QWORD *)this + 4) + 16LL,
           a2,
           a3);
}
