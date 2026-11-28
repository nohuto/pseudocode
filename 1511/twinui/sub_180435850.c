/*
 * XREFs of sub_180435850 @ 0x180435850
 * Callers:
 *     sub_18016A230 @ 0x18016A230 (sub_18016A230.c)
 *     sub_18042CD58 @ 0x18042CD58 (sub_18042CD58.c)
 *     sub_18042CFA8 @ 0x18042CFA8 (sub_18042CFA8.c)
 *     sub_18042FA20 @ 0x18042FA20 (sub_18042FA20.c)
 *     sub_180435BA0 @ 0x180435BA0 (sub_180435BA0.c)
 *     sub_1804362A4 @ 0x1804362A4 (sub_1804362A4.c)
 *     sub_18043646C @ 0x18043646C (sub_18043646C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180435850(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 3);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 3, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
