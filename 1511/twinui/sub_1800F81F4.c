/*
 * XREFs of sub_1800F81F4 @ 0x1800F81F4
 * Callers:
 *     sub_180143A5C @ 0x180143A5C (sub_180143A5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F81F4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180606808;
  *(_QWORD *)(a1 + 16) = off_180619AD8;
  *(_QWORD *)(a1 + 24) = off_180619AB0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180606808;
  *(_QWORD *)(a1 + 16) = off_180606F38;
  *(_QWORD *)(a1 + 24) = off_180606F60;
  return a1;
}
