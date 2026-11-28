/*
 * XREFs of ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA438
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ILCompareRelIDs @ 0x180576C7C (ILCompareRelIDs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILCloneFirst(const ITEMIDLIST *a1, struct _ITEMID_CHILD **a2)
{
  struct _ITEMID_CHILD *v3; // rax

  v3 = (struct _ITEMID_CHILD *)ILCloneFirst(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
