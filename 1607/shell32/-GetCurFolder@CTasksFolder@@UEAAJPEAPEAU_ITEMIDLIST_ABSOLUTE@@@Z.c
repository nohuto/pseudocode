/*
 * XREFs of ?GetCurFolder@CTasksFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AA030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::GetCurFolder(CTasksFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 10);
  if ( v2 )
    return SHILClone(v2, a2);
  *a2 = 0LL;
  return 1LL;
}
