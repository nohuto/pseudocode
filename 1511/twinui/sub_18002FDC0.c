/*
 * XREFs of sub_18002FDC0 @ 0x18002FDC0
 * Callers:
 *     sub_18002E160 @ 0x18002E160 (sub_18002E160.c)
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002F53C @ 0x18002F53C (sub_18002F53C.c)
 *     sub_18002F68C @ 0x18002F68C (sub_18002F68C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18002FDC0(__int64 a1, _QWORD *a2)
{
  *a2 = a1 - 208;
  if ( a1 != 208 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 8LL))(a1 - 208);
  return a2;
}
