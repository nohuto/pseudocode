/*
 * XREFs of sub_1805D7C44 @ 0x1805D7C44
 * Callers:
 *     sub_1805D78E4 @ 0x1805D78E4 (sub_1805D78E4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D7C44(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A5B10;
  *v2 = off_1806A5AC8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_1806A5E68;
  *v2 = off_1806A5AC8;
  return a1;
}
