/*
 * XREFs of sub_180597CA8 @ 0x180597CA8
 * Callers:
 *     sub_18059793C @ 0x18059793C (sub_18059793C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180597CA8(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A0E78;
  *v1 = off_1806A0EA0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1806A0E28;
  *v1 = off_1806A0EA0;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
