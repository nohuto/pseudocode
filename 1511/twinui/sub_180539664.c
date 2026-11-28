/*
 * XREFs of sub_180539664 @ 0x180539664
 * Callers:
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 * Callees:
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 *     sub_1805393A8 @ 0x1805393A8 (sub_1805393A8.c)
 *     sub_180539474 @ 0x180539474 (sub_180539474.c)
 */

bool __fastcall sub_180539664(void *a1)
{
  bool v1; // bl
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = sub_180539474(&v3, a1) < 0 || (unsigned int)sub_1805393A8(&v3) != 1;
  sub_180539380(&v3);
  return v1;
}
