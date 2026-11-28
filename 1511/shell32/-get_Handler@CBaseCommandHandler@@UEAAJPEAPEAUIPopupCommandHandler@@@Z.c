/*
 * XREFs of ?get_Handler@CBaseCommandHandler@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x18057A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseCommandHandler::get_Handler(
        __int64 (__fastcall ***this)(char *, GUID *, struct IPopupCommandHandler **),
        struct IPopupCommandHandler **a2)
{
  return (**(this - 1))((char *)this - 8, &GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc, a2);
}
