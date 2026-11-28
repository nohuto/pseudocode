/*
 * XREFs of sub_1802E970C @ 0x1802E970C
 * Callers:
 *     sub_1802E98E0 @ 0x1802E98E0 (sub_1802E98E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EAEF8 @ 0x1802EAEF8 (sub_1802EAEF8.c)
 */

__int64 __fastcall sub_1802E970C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)a1 = off_180671580;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  result = sub_1802EAEF8(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
