/*
 * XREFs of ?InitializeSFB@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180546BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSFToolbar::InitializeSFB(
        CSFToolbar *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*((_QWORD *)this - 21) + 40LL))(
           (char *)this - 168,
           a2,
           a3);
}
