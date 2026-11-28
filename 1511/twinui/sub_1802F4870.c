/*
 * XREFs of sub_1802F4870 @ 0x1802F4870
 * Callers:
 *     sub_1802F4900 @ 0x1802F4900 (sub_1802F4900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802F5120 @ 0x1802F5120 (sub_1802F5120.c)
 */

__int64 __fastcall sub_1802F4870(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_180672140;
  sub_1802F5120();
  sub_1802ED758((_QWORD *)(a1 + 72));
  sub_1801E312C(a1 + 40);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_180008184((__int64 *)(a1 + 24));
  result = sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
