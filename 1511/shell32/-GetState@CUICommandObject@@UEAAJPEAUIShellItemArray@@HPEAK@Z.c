/*
 * XREFs of ?GetState@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180270200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::GetState(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, _QWORD, unsigned int *))(*((_QWORD *)this - 1)
                                                                                             + 56LL))(
           (char *)this - 8,
           a2,
           a3,
           a4);
}
