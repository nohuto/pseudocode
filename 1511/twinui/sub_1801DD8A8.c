/*
 * XREFs of sub_1801DD8A8 @ 0x1801DD8A8
 * Callers:
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 * Callees:
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

void __fastcall sub_1801DD8A8(__int64 a1, int a2, volatile signed __int32 *a3)
{
  if ( a2 != *(_DWORD *)(a1 + 272) || !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 264), a3) )
  {
    *(_DWORD *)(a1 + 272) = a2;
    sub_1800C08C0((__int64 *)(a1 + 264), (__int64)a3);
    sub_1800BF970(a1);
  }
}
