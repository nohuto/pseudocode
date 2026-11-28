/*
 * XREFs of sub_1803CD228 @ 0x1803CD228
 * Callers:
 *     sub_1803CD498 @ 0x1803CD498 (sub_1803CD498.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CD228(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  *a1 = off_18069C070;
  a1[1] = &off_180681308;
  a1[9] = off_1806813C8;
  a1[16] = off_180681410;
  a1[17] = off_180681430;
  a1[18] = off_180681478;
  a1[19] = off_180681498;
  a1[20] = off_1806814B8;
  if ( v1 )
    (**v1)(v1, 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 32);
  return sub_1803CD304(a1 + 1);
}
