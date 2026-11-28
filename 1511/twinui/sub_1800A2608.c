/*
 * XREFs of sub_1800A2608 @ 0x1800A2608
 * Callers:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_1800A8DD4 @ 0x1800A8DD4 (sub_1800A8DD4.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_1802967B0 @ 0x1802967B0 (sub_1802967B0.c)
 *     sub_1802982F0 @ 0x1802982F0 (sub_1802982F0.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 */

__int64 __fastcall sub_1800A2608(HSTRING *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18013525C(a1);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 1127LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v1);
  return v2;
}
