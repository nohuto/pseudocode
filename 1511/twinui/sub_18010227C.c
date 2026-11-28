/*
 * XREFs of sub_18010227C @ 0x18010227C
 * Callers:
 *     sub_18010305C @ 0x18010305C (sub_18010305C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18010227C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1 + 1);
  sub_1800968B0(a1 + 16);
  v2 = qword_18075FC18;
  *a1 = off_18060A138;
  a1[1] = off_18060A110;
  a1[5] = off_18060A0A8;
  a1[6] = off_18060A088;
  a1[11] = off_18060A068;
  a1[12] = off_180609FF8;
  a1[13] = off_180609FD8;
  a1[14] = off_180609FA8;
  a1[15] = off_180609F88;
  a1[16] = off_180609F40;
  a1[20] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
