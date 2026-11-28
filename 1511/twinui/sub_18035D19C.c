/*
 * XREFs of sub_18035D19C @ 0x18035D19C
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18035DF14 @ 0x18035DF14 (sub_18035DF14.c)
 */

__int64 __fastcall sub_18035D19C(unsigned int *a1)
{
  LPVOID v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = sub_1800E8500();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    sub_1800E8500();
    return sub_18035DF14(v4, *a1);
  }
  return result;
}
