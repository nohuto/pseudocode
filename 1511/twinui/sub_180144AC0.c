/*
 * XREFs of sub_180144AC0 @ 0x180144AC0
 * Callers:
 *     sub_1800ABA2C @ 0x1800ABA2C (sub_1800ABA2C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144AC0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180619640;
  *(_QWORD *)(a1 + 16) = off_1806195B8;
  *(_QWORD *)(a1 + 24) = off_180619568;
  *(_QWORD *)(a1 + 32) = off_180619548;
  *(_QWORD *)(a1 + 40) = off_180619520;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
