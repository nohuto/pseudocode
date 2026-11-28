/*
 * XREFs of sub_1801435F0 @ 0x1801435F0
 * Callers:
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 * Callees:
 *     sub_1800AFAE0 @ 0x1800AFAE0 (sub_1800AFAE0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801435F0(_QWORD ***a1, __int64 *a2)
{
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, _DWORD *, __int64 *); // rsi

  sub_1800CA7D0(a2);
  v4 = *a1;
  v5 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *))**v4;
  if ( v5 == sub_1800AFAE0 )
    return sub_1800AFAE0((__int64)v4, dword_1805EF4D0, a2);
  else
    return v5((__int64)v4, dword_1805EF4D0, a2);
}
