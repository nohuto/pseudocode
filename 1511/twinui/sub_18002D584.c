/*
 * XREFs of sub_18002D584 @ 0x18002D584
 * Callers:
 *     sub_18005F160 @ 0x18005F160 (sub_18005F160.c)
 * Callees:
 *     sub_18002B180 @ 0x18002B180 (sub_18002B180.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D584(_QWORD ***a1, _QWORD *a2)
{
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rsi

  sub_1800CA7D0(a2);
  v4 = *a1;
  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v4;
  if ( v5 == sub_18002B180 )
    return sub_18002B180((__int64)v4, (__int64)&unk_1805F98E8, a2);
  else
    return v5((__int64)v4, (__int64)&unk_1805F98E8, a2);
}
