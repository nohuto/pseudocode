/*
 * XREFs of sub_18028DAC0 @ 0x18028DAC0
 * Callers:
 *     sub_18016A280 @ 0x18016A280 (sub_18016A280.c)
 *     sub_1801E982C @ 0x1801E982C (sub_1801E982C.c)
 *     sub_18028C9D8 @ 0x18028C9D8 (sub_18028C9D8.c)
 *     sub_18028D26C @ 0x18028D26C (sub_18028D26C.c)
 *     sub_18028DB50 @ 0x18028DB50 (sub_18028DB50.c)
 *     sub_18042D2E8 @ 0x18042D2E8 (sub_18042D2E8.c)
 *     sub_18042D4CC @ 0x18042D4CC (sub_18042D4CC.c)
 *     sub_18043E414 @ 0x18043E414 (sub_18043E414.c)
 *     sub_18043F170 @ 0x18043F170 (sub_18043F170.c)
 *     sub_1804444C8 @ 0x1804444C8 (sub_1804444C8.c)
 *     sub_180445BD0 @ 0x180445BD0 (sub_180445BD0.c)
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 *     sub_18044846C @ 0x18044846C (sub_18044846C.c)
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028DAC0(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 56))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
