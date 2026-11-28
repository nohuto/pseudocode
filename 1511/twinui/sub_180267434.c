/*
 * XREFs of sub_180267434 @ 0x180267434
 * Callers:
 *     sub_180267930 @ 0x180267930 (sub_180267930.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180267434(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_1806667C0;
  a1[1] = off_180666788;
  a1[2] = off_180666868;
  a1[3] = off_180666818;
  a1[4] = off_1806666C0;
  a1[11] = off_1806666A0;
  a1[12] = off_180666750;
  a1[13] = off_180666708;
  a1[15] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
