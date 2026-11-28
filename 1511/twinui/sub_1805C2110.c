/*
 * XREFs of sub_1805C2110 @ 0x1805C2110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

__int64 __fastcall sub_1805C2110(__int64 a1, int a2, int a3, char a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF

  result = sub_1805C28A8(a1, a2, (unsigned int)&v8, (unsigned int)&v9, 0LL);
  if ( (int)result >= 0 )
  {
    result = sub_1802F2610(v8, a3);
    if ( a4 )
    {
      *(_BYTE *)(v9 + 72) = 1;
      *(_BYTE *)(a1 + 28) = 1;
      return sub_1805C2250(a1);
    }
  }
  return result;
}
