/*
 * XREFs of ?GetPidl@CTravelEntry@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ACCD0
 * Callers:
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AD910 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CTravelEntry::GetPidl(const struct _ITEMIDLIST_RELATIVE **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return SHILClone(this[7], a2);
  return result;
}
