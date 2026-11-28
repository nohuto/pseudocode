/*
 * XREFs of sub_18037DDFC @ 0x18037DDFC
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 * Callees:
 *     sub_180379974 @ 0x180379974 (sub_180379974.c)
 *     sub_18037DA14 @ 0x18037DA14 (sub_18037DA14.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 *     sub_180387B60 @ 0x180387B60 (sub_180387B60.c)
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 */

__int64 __fastcall sub_18037DDFC(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // r14d
  int v8; // esi
  __int64 v10[6]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0;
  if ( sub_18037DA14(a3) )
  {
    sub_180387B60(
      (unsigned int)v10,
      *(_QWORD *)(a1 + 56),
      *(_QWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(a1 + 108),
      *(_BYTE *)(a1 + 112));
    v5 = sub_180387EA0(v10, a3);
    sub_180379974(v10);
  }
  v8 = 0;
  if ( (int)sub_18037DA94(a1) >= 0 && sub_18037DDDC(a1) )
    v8 = sub_180380C40(*(_QWORD *)(a1 + 80), *a2, a3, 0LL);
  if ( v5 < 0 || v8 < 0 )
    return (unsigned int)-2147467259;
  return v4;
}
