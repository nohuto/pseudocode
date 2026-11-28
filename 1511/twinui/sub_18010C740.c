/*
 * XREFs of sub_18010C740 @ 0x18010C740
 * Callers:
 *     sub_1800F3AA0 @ 0x1800F3AA0 (sub_1800F3AA0.c)
 *     sub_1802AF4E4 @ 0x1802AF4E4 (sub_1802AF4E4.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18010A260 @ 0x18010A260 (sub_18010A260.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010C740(_QWORD ***a1, __int64 *a2)
{
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, _DWORD *, __int64 *); // rsi

  sub_1800CE624(a2);
  v4 = *a1;
  v5 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *))**v4;
  if ( v5 == sub_18010A260 )
    return sub_18010A260((__int64)v4, &dword_180608818, a2);
  else
    return v5((__int64)v4, &dword_180608818, a2);
}
