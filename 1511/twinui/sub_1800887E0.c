/*
 * XREFs of sub_1800887E0 @ 0x1800887E0
 * Callers:
 *     sub_180060D50 @ 0x180060D50 (sub_180060D50.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_180080F10 @ 0x180080F10 (sub_180080F10.c)
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088EE0 @ 0x180088EE0 (sub_180088EE0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 * Callees:
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800887E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 136LL);
    if ( (char *)v3 == (char *)sub_1800998D0 )
      sub_1800998D0(a1, 1LL);
    else
      v3(a1, 1LL);
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
