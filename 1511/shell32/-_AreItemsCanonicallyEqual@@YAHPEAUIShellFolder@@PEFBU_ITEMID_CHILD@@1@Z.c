/*
 * XREFs of ?_AreItemsCanonicallyEqual@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18048F060
 * Callers:
 *     ?DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C79C (-DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall _AreItemsCanonicallyEqual(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _ITEMID_CHILD *a3)
{
  return ((unsigned int (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *))a1->lpVtbl->CompareIDs)(
           a1,
           0x10000000LL,
           a2,
           a3) == 0;
}
