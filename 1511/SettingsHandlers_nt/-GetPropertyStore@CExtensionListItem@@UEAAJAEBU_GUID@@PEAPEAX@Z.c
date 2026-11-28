/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180219A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18021AE1C (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  return result;
}
