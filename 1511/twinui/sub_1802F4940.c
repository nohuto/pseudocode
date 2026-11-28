/*
 * XREFs of sub_1802F4940 @ 0x1802F4940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F46C0 @ 0x1802F46C0 (sub_1802F46C0.c)
 */

__int64 __fastcall sub_1802F4940(__int64 a1, unsigned __int64 a2, int a3)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  if ( a2 <= *(_QWORD *)(a1 + 48) )
    return sub_1802F46C0((_QWORD *)(a1 + 40), &v4, a2);
  else
    return 2147942487LL;
}
