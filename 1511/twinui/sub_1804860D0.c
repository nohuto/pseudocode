/*
 * XREFs of sub_1804860D0 @ 0x1804860D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180461450 @ 0x180461450 (sub_180461450.c)
 */

__int64 __fastcall sub_1804860D0(__int64 a1, __int64 a2, const ITEMIDLIST *a3, _BYTE *a4, _QWORD *a5)
{
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *(_BYTE *)(a1 + 1424) && *(_QWORD *)(a1 + 1440) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int128 *, _QWORD *))(a1 + 1440))(
             *(_QWORD *)(a1 + 1440),
             &xmmword_1806B4A28,
             a5);
  else
    return sub_180461450((_QWORD *)a1, a2, a3, a4, a5);
}
