/*
 * XREFs of sub_1800AE620 @ 0x1800AE620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA558 @ 0x1800AA558 (sub_1800AA558.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800AE620(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 200) )
    return 2147943568LL;
  v3 = sub_1800AA558(*(_QWORD *)(a1 + 80), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 300LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v3);
  return v4;
}
