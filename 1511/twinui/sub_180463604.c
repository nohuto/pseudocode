/*
 * XREFs of sub_180463604 @ 0x180463604
 * Callers:
 *     sub_180463010 @ 0x180463010 (sub_180463010.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180406E38 @ 0x180406E38 (sub_180406E38.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180463604(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  __int64 v5; // rsi

  *(_QWORD *)a1 = &off_18060ED28;
  *(_QWORD *)a1 = off_1806910C8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = *a3;
  v5 = a3[1];
  *(_QWORD *)(a1 + 32) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_DWORD *)(a1 + 8) = sub_180406E38((__int64 *)(a1 + 16), a2);
  return a1;
}
