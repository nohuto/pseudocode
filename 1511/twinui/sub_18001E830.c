/*
 * XREFs of sub_18001E830 @ 0x18001E830
 * Callers:
 *     sub_180015E44 @ 0x180015E44 (sub_180015E44.c)
 * Callees:
 *     sub_18001EA2C @ 0x18001EA2C (sub_18001EA2C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001E830(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18001EA2C(a1 - 72);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 126LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v1);
  return v2;
}
