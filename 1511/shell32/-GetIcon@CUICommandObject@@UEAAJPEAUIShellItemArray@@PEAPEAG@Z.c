/*
 * XREFs of ?GetIcon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026F740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::GetIcon(CUICommandObject *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 1) + 32LL))(
           (char *)this - 8,
           a2,
           a3);
}
