/*
 * XREFs of sub_180114274 @ 0x180114274
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_18003FD7C @ 0x18003FD7C (sub_18003FD7C.c)
 *     sub_18003FE30 @ 0x18003FE30 (sub_18003FE30.c)
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 *     sub_1800B6350 @ 0x1800B6350 (sub_1800B6350.c)
 *     sub_1800CB8B0 @ 0x1800CB8B0 (sub_1800CB8B0.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1801220E4 @ 0x1801220E4 (sub_1801220E4.c)
 *     sub_180136058 @ 0x180136058 (sub_180136058.c)
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 *     sub_180508F84 @ 0x180508F84 (sub_180508F84.c)
 *     sub_18050993C @ 0x18050993C (sub_18050993C.c)
 *     sub_18050A51C @ 0x18050A51C (sub_18050A51C.c)
 *     sub_18050B4C8 @ 0x18050B4C8 (sub_18050B4C8.c)
 * Callees:
 *     sub_18011436C @ 0x18011436C (sub_18011436C.c)
 *     sub_18054902C @ 0x18054902C (sub_18054902C.c)
 */

__int64 __fastcall sub_180114274(__int64 a1)
{
  char v2; // al
  unsigned int v3; // edx

  v2 = sub_18011436C(*(unsigned int *)(a1 + 44));
  v3 = 0;
  if ( v2 )
    return (unsigned int)sub_18054902C(a1 + 40, 0LL);
  return v3;
}
