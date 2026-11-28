/*
 * XREFs of sub_180427980 @ 0x180427980
 * Callers:
 *     sub_180169250 @ 0x180169250 (sub_180169250.c)
 *     sub_180169260 @ 0x180169260 (sub_180169260.c)
 *     sub_180169270 @ 0x180169270 (sub_180169270.c)
 *     sub_180169280 @ 0x180169280 (sub_180169280.c)
 *     sub_180169290 @ 0x180169290 (sub_180169290.c)
 *     sub_1801692A0 @ 0x1801692A0 (sub_1801692A0.c)
 *     sub_1801692B0 @ 0x1801692B0 (sub_1801692B0.c)
 *     sub_1801692C0 @ 0x1801692C0 (sub_1801692C0.c)
 *     sub_1801692D0 @ 0x1801692D0 (sub_1801692D0.c)
 *     sub_1801692E0 @ 0x1801692E0 (sub_1801692E0.c)
 *     sub_1801692F0 @ 0x1801692F0 (sub_1801692F0.c)
 *     sub_180169300 @ 0x180169300 (sub_180169300.c)
 *     sub_180169310 @ 0x180169310 (sub_180169310.c)
 *     sub_180169320 @ 0x180169320 (sub_180169320.c)
 *     sub_180169330 @ 0x180169330 (sub_180169330.c)
 *     sub_180169340 @ 0x180169340 (sub_180169340.c)
 *     sub_180425188 @ 0x180425188 (sub_180425188.c)
 *     sub_18042591C @ 0x18042591C (sub_18042591C.c)
 *     sub_180426610 @ 0x180426610 (sub_180426610.c)
 *     sub_180427A20 @ 0x180427A20 (sub_180427A20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180427980(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 19);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 19, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
