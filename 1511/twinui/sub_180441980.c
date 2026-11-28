/*
 * XREFs of sub_180441980 @ 0x180441980
 * Callers:
 *     sub_180161640 @ 0x180161640 (sub_180161640.c)
 *     sub_180161650 @ 0x180161650 (sub_180161650.c)
 *     sub_180161660 @ 0x180161660 (sub_180161660.c)
 *     sub_18016AA80 @ 0x18016AA80 (sub_18016AA80.c)
 *     sub_1802925B4 @ 0x1802925B4 (sub_1802925B4.c)
 *     sub_180293520 @ 0x180293520 (sub_180293520.c)
 *     sub_1803D82D8 @ 0x1803D82D8 (sub_1803D82D8.c)
 *     sub_180441B30 @ 0x180441B30 (sub_180441B30.c)
 *     sub_180444314 @ 0x180444314 (sub_180444314.c)
 *     sub_180445B28 @ 0x180445B28 (sub_180445B28.c)
 *     sub_180445BAC @ 0x180445BAC (sub_180445BAC.c)
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180441980(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 6);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 6, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
