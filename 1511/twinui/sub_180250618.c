/*
 * XREFs of sub_180250618 @ 0x180250618
 * Callers:
 *     sub_180237C8C @ 0x180237C8C (sub_180237C8C.c)
 * Callees:
 *     sub_180140210 @ 0x180140210 (sub_180140210.c)
 */

RTL_SRWLOCK *__fastcall sub_180250618(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *result; // rax

  sub_180140210((__int64)a1);
  a1->Ptr = off_180664A40;
  a1[4].Ptr = 0LL;
  a1[5].Ptr = 0LL;
  a1[6].Ptr = 0LL;
  a1[7].Ptr = 0LL;
  a1[8].Ptr = 0LL;
  a1[9].Ptr = 0LL;
  a1[10].Ptr = 0LL;
  a1[11].Ptr = 0LL;
  a1[12].Ptr = 0LL;
  InitializeSRWLock(a1 + 13);
  a1[14].Ptr = 0LL;
  a1[15].Ptr = 0LL;
  a1[16].Ptr = 0LL;
  InitializeSRWLock(a1 + 17);
  result = a1;
  a1[18].Ptr = 0LL;
  return result;
}
