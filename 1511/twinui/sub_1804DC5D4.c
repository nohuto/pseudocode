/*
 * XREFs of sub_1804DC5D4 @ 0x1804DC5D4
 * Callers:
 *     sub_1804DBE5C @ 0x1804DBE5C (sub_1804DBE5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804DC5D4(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // rax

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18069AB60;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18069ABC0;
  v5 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
  sub_1805CC804(a2);
  return a1;
}
