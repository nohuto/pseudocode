/*
 * XREFs of sub_1804964EC @ 0x1804964EC
 * Callers:
 *     sub_1804956E0 @ 0x1804956E0 (sub_1804956E0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804964EC(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180695458;
  *v2 = off_1806954A8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_180695480;
  *v2 = off_1806954A8;
  return a1;
}
