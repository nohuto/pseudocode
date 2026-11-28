/*
 * XREFs of sub_1804A78A8 @ 0x1804A78A8
 * Callers:
 *     sub_1804A7908 @ 0x1804A7908 (sub_1804A7908.c)
 *     sub_1804A8D20 @ 0x1804A8D20 (sub_1804A8D20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A78A8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806962D0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
