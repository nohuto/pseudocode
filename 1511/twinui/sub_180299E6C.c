/*
 * XREFs of sub_180299E6C @ 0x180299E6C
 * Callers:
 *     sub_180299DCC @ 0x180299DCC (sub_180299DCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180299E6C(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = &off_18066B598;
  a1[1] = off_18066B460;
  a1[2] = off_18066B480;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_18066B5E0;
  a1[1] = off_18066B4B8;
  a1[2] = off_18066B4D8;
  a1[5] = off_18066B510;
  result = a1;
  a1[6] = 0LL;
  a1[7] = 0LL;
  return result;
}
