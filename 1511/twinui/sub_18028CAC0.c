/*
 * XREFs of sub_18028CAC0 @ 0x18028CAC0
 * Callers:
 *     sub_18028C9D8 @ 0x18028C9D8 (sub_18028C9D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028CAC0(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066A990;
  *(_QWORD *)(a1 + 8) = off_18066A9D0;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_18066AA38;
  *(_QWORD *)(a1 + 8) = off_18066AA18;
  result = a1;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
