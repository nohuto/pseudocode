/*
 * XREFs of sub_1800D6F90 @ 0x1800D6F90
 * Callers:
 *     sub_18013D35C @ 0x18013D35C (sub_18013D35C.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_180144CE4 @ 0x180144CE4 (sub_180144CE4.c)
 */

RTL_SRWLOCK *__fastcall sub_1800D6F90(RTL_SRWLOCK *a1)
{
  sub_180144CE4();
  a1->Ptr = off_180606B50;
  a1[2].Ptr = off_180604070;
  a1[3].Ptr = off_180607880;
  a1[8].Ptr = off_180606B28;
  a1[9].Ptr = off_180606B78;
  a1[10].Ptr = off_180607860;
  a1[11].Ptr = off_180606748;
  sub_18009DAEC(a1 + 13);
  a1[19].Ptr = 0LL;
  a1[20].Ptr = 0LL;
  a1[21].Ptr = 0LL;
  return a1;
}
