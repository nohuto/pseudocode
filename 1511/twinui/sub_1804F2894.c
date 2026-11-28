/*
 * XREFs of sub_1804F2894 @ 0x1804F2894
 * Callers:
 *     sub_1804F2534 @ 0x1804F2534 (sub_1804F2534.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F2894(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069B3C8;
  *v1 = off_18069B418;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_18069B3F0;
  *v1 = off_18069B418;
  return a1;
}
