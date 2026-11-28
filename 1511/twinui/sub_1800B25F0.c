/*
 * XREFs of sub_1800B25F0 @ 0x1800B25F0
 * Callers:
 *     sub_1800A4F40 @ 0x1800A4F40 (sub_1800A4F40.c)
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 *     sub_18010A0AC @ 0x18010A0AC (sub_18010A0AC.c)
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 *     sub_180261E3C @ 0x180261E3C (sub_180261E3C.c)
 *     sub_18026DAC4 @ 0x18026DAC4 (sub_18026DAC4.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall sub_1800B25F0(RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  InitializeSRWLock(a1 + 2);
  return a1;
}
