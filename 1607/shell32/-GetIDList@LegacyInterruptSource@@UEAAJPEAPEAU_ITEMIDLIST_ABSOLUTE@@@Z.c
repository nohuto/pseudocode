/*
 * XREFs of ?GetIDList@LegacyInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EA9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LegacyInterruptSource::GetIDList(LegacyInterruptSource *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
  if ( v2 )
    return SHILClone(v2, a2);
  else
    return 2147549183LL;
}
