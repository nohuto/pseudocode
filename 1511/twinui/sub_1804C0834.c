/*
 * XREFs of sub_1804C0834 @ 0x1804C0834
 * Callers:
 *     sub_1804BFD84 @ 0x1804BFD84 (sub_1804BFD84.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C0834(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800968B0((_QWORD *)(a1 + 24));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180697B68;
  *(_QWORD *)(a1 + 8) = off_180697BB0;
  *(_QWORD *)(a1 + 16) = off_180697BD8;
  *v1 = off_180698200;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180698248;
  *(_QWORD *)(a1 + 8) = off_1806981B8;
  *(_QWORD *)(a1 + 16) = off_1806981E0;
  *v1 = off_180698200;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
