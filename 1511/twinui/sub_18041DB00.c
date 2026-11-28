/*
 * XREFs of sub_18041DB00 @ 0x18041DB00
 * Callers:
 *     sub_180168930 @ 0x180168930 (sub_180168930.c)
 *     sub_180168940 @ 0x180168940 (sub_180168940.c)
 *     sub_180168950 @ 0x180168950 (sub_180168950.c)
 *     sub_180168960 @ 0x180168960 (sub_180168960.c)
 *     sub_180168970 @ 0x180168970 (sub_180168970.c)
 *     sub_18016D300 @ 0x18016D300 (sub_18016D300.c)
 *     sub_180412314 @ 0x180412314 (sub_180412314.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 *     sub_18041DCA0 @ 0x18041DCA0 (sub_18041DCA0.c)
 *     sub_18049DC00 @ 0x18049DC00 (sub_18049DC00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041DB00(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 8);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 8, v1 - 1, v1);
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
