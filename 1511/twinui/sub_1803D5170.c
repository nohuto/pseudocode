/*
 * XREFs of sub_1803D5170 @ 0x1803D5170
 * Callers:
 *     sub_1803D73DC @ 0x1803D73DC (sub_1803D73DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803DE1B4 @ 0x1803DE1B4 (sub_1803DE1B4.c)
 */

_QWORD *__fastcall sub_1803D5170(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14

  a1[1] = 0LL;
  *a1 = off_1806821D8;
  a1[2] = a2;
  a1[3] = a3;
  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 12));
  a1[16] = 0LL;
  v6 = *(_QWORD *)(a4 + 96);
  if ( v6 )
  {
    if ( v6 == a4 )
    {
      a1[16] = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(a4 + 96), a1 + 4);
      sub_1803DE1B4(a4);
    }
    else
    {
      a1[16] = v6;
      *(_QWORD *)(a4 + 96) = 0LL;
    }
  }
  else
  {
    a1[16] = 0LL;
  }
  return a1;
}
