/*
 * XREFs of sub_180228040 @ 0x180228040
 * Callers:
 *     sub_18015DBC0 @ 0x18015DBC0 (sub_18015DBC0.c)
 *     sub_18015DBD0 @ 0x18015DBD0 (sub_18015DBD0.c)
 *     sub_18015DBE0 @ 0x18015DBE0 (sub_18015DBE0.c)
 *     sub_18015DBF0 @ 0x18015DBF0 (sub_18015DBF0.c)
 *     sub_18015DC00 @ 0x18015DC00 (sub_18015DC00.c)
 *     sub_18015DC10 @ 0x18015DC10 (sub_18015DC10.c)
 *     sub_18015DC20 @ 0x18015DC20 (sub_18015DC20.c)
 *     sub_18015DC30 @ 0x18015DC30 (sub_18015DC30.c)
 *     sub_18015DC40 @ 0x18015DC40 (sub_18015DC40.c)
 *     sub_18015DC50 @ 0x18015DC50 (sub_18015DC50.c)
 *     sub_18015DC60 @ 0x18015DC60 (sub_18015DC60.c)
 *     sub_18015DC70 @ 0x18015DC70 (sub_18015DC70.c)
 *     sub_18015DC80 @ 0x18015DC80 (sub_18015DC80.c)
 *     sub_18015DC90 @ 0x18015DC90 (sub_18015DC90.c)
 *     sub_18015DCA0 @ 0x18015DCA0 (sub_18015DCA0.c)
 *     sub_18015DCB0 @ 0x18015DCB0 (sub_18015DCB0.c)
 *     sub_18015DCC0 @ 0x18015DCC0 (sub_18015DCC0.c)
 *     sub_180227814 @ 0x180227814 (sub_180227814.c)
 *     sub_1802281F0 @ 0x1802281F0 (sub_1802281F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180228040(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 280);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 280), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 120) + 72LL))(a1 + 120, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
