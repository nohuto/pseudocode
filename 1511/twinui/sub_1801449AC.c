/*
 * XREFs of sub_1801449AC @ 0x1801449AC
 * Callers:
 *     sub_18010A0AC @ 0x18010A0AC (sub_18010A0AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801449AC(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = off_180619438;
  a1[1] = off_180619418;
  a1[2] = off_1806193F8;
  a1[3] = off_180619398;
  a1[4] = off_180619370;
  a1[5] = off_180619330;
  a1[6] = off_180619308;
  a1[7] = off_1806192E8;
  a1[8] = off_1806192B0;
  a1[10] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
