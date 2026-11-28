/*
 * XREFs of sub_180209E2C @ 0x180209E2C
 * Callers:
 *     sub_1802084D4 @ 0x1802084D4 (sub_1802084D4.c)
 *     sub_18020863C @ 0x18020863C (sub_18020863C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180209E2C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_180660D18;
  *(_QWORD *)(a1 + 16) = off_180660CD8;
  *(_QWORD *)(a1 + 24) = off_180660CF8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180661058;
  *(_QWORD *)(a1 + 16) = off_180660FD0;
  *(_QWORD *)(a1 + 24) = off_180660FF0;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
