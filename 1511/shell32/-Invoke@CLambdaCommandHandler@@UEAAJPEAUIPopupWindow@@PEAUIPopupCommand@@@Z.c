/*
 * XREFs of ?Invoke@CLambdaCommandHandler@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802EC3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLambdaCommandHandler::Invoke(
        CLambdaCommandHandler *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IPopupWindow *, struct IPopupCommand *))(**((_QWORD **)this + 6)
                                                                                          + 24LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
