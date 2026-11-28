/*
 * XREFs of ?EnumSubCommands@CUICommandObject@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18026F010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::EnumSubCommands(CUICommandObject *this, struct IEnumUICommand **a2)
{
  return (*(__int64 (__fastcall **)(char *, struct IEnumUICommand **))(*((_QWORD *)this - 2) + 112LL))(
           (char *)this - 16,
           a2);
}
