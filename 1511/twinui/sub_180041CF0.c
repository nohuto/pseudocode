/*
 * XREFs of sub_180041CF0 @ 0x180041CF0
 * Callers:
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041CF0(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805FD970;
  *v1 = off_1805FD928;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805FD9C8;
  *v1 = off_1805FD928;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
