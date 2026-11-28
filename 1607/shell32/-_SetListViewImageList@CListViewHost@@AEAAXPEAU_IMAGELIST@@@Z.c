/*
 * XREFs of ?_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z @ 0x1800BC3E8
 * Callers:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetListViewImageList(CListViewHost *this, struct _IMAGELIST *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 38);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, struct _IMAGELIST *))(*(_QWORD *)v2 + 48LL))(v2, 5LL, a2);
}
