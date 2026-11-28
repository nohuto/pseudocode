/*
 * XREFs of sub_18030ABA4 @ 0x18030ABA4
 * Callers:
 *     sub_180308E68 @ 0x180308E68 (sub_180308E68.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 */

__int64 __fastcall sub_18030ABA4(__int64 ***a1, unsigned int *a2, __int64 a3)
{
  __int64 **v3; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v3 = *a1;
  v7 = 0LL;
  v5 = **v3;
  if ( (int)sub_1802EE768(*(_QWORD *)(v5 + 1328) + 216LL, (__int64)a2, &v7) >= 0 )
    sub_180316C5C(v5, *a2, v7, 2LL);
  return 1LL;
}
