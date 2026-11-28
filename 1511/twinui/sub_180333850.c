/*
 * XREFs of sub_180333850 @ 0x180333850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032E1F4 @ 0x18032E1F4 (sub_18032E1F4.c)
 */

_QWORD *__fastcall sub_180333850(_QWORD *a1, char a2)
{
  __int64 v4; // rsi

  *a1 = &off_1806755B0;
  a1[24] = off_180675740;
  a1[30] = off_180675718;
  v4 = a1[43];
  if ( v4 )
  {
    a1[43] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18032E1F4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
