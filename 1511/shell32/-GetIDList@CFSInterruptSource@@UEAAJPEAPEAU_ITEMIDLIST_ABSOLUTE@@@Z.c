/*
 * XREFs of ?GetIDList@CFSInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104AA0
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010578C (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILClone @ 0x180111E10 (ILClone.c)
 */

__int64 __fastcall CFSInterruptSource::GetIDList(CFSInterruptSource *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( !v2 )
    return 2147549183LL;
  v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
