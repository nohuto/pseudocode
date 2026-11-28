/*
 * XREFs of sub_180597C10 @ 0x180597C10
 * Callers:
 *     sub_180597874 @ 0x180597874 (sub_180597874.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180597C10(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A0EE8;
  *v1 = off_1806A0F10;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1806A0E50;
  *v1 = off_1806A0F10;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
