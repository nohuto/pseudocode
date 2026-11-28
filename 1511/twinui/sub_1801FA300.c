/*
 * XREFs of sub_1801FA300 @ 0x1801FA300
 * Callers:
 *     sub_1801FADB8 @ 0x1801FADB8 (sub_1801FADB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FA300(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  *a1 = off_18069C070;
  a1[1] = &off_18065F310;
  a1[9] = off_18065E618;
  a1[16] = off_18065EB50;
  a1[17] = off_18065E5B0;
  a1[18] = off_18065F8E8;
  a1[19] = off_18065F908;
  a1[20] = off_18065EF30;
  if ( v1 )
    (**v1)(v1, 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 31);
  return sub_1801FA49C(a1 + 1);
}
