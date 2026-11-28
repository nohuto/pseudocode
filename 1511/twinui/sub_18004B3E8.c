/*
 * XREFs of sub_18004B3E8 @ 0x18004B3E8
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 * Callees:
 *     sub_1800235D0 @ 0x1800235D0 (sub_1800235D0.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B3E8(_QWORD ***a1, _QWORD *a2)
{
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rsi

  sub_1800DB3D8(a2);
  v4 = *a1;
  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v4;
  if ( v5 == sub_1800235D0 )
    return sub_1800235D0((__int64)v4, (__int64)&unk_1805F5910, a2);
  else
    return v5((__int64)v4, (__int64)&unk_1805F5910, a2);
}
