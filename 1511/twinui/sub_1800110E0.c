/*
 * XREFs of sub_1800110E0 @ 0x1800110E0
 * Callers:
 *     sub_1800231D0 @ 0x1800231D0 (sub_1800231D0.c)
 * Callees:
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800110E0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800DCF04(a1 - 80);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 173LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v1);
  return v2;
}
