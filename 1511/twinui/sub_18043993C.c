/*
 * XREFs of sub_18043993C @ 0x18043993C
 * Callers:
 *     sub_180439A18 @ 0x180439A18 (sub_180439A18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18043993C(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[1] = &off_1805F6CE8;
  a1[2] = 0LL;
  *a1 = &off_18068D250;
  a1[1] = off_18068D288;
  a1[3] = off_18068D200;
  a1[4] = off_18068D228;
  a1[5] = off_18068D198;
  a1[6] = off_18068D1E0;
  a1[7] = off_18068D150;
  a1[8] = off_18068D170;
  a1[9] = off_18068D0E8;
  a1[10] = off_18068D108;
  a1[11] = off_18068D0C0;
  a1[13] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
