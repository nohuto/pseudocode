/*
 * XREFs of sub_180502934 @ 0x180502934
 * Callers:
 *     sub_1804FFEB0 @ 0x1804FFEB0 (sub_1804FFEB0.c)
 *     sub_1805029DC @ 0x1805029DC (sub_1805029DC.c)
 * Callees:
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 *     sub_1805028C4 @ 0x1805028C4 (sub_1805028C4.c)
 */

char __fastcall sub_180502934(volatile signed __int32 *a1, signed __int32 a2)
{
  bool v3; // di
  signed __int32 v4; // ecx
  char result; // al
  signed __int32 v6; // r10d
  signed __int32 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( _InterlockedIncrement(a1 + 49) == 1 )
    v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( a2 >= 0 )
  {
    result = sub_1803CE3A8((__int64)(a1 + 2), 1);
    if ( !result )
      result = _InterlockedCompareExchange(a1 + 12, v6, 2);
  }
  else
  {
    v4 = *((_DWORD *)a1 + 12);
    v7 = -2;
    result = _InterlockedCompareExchange(&v7, v4, -2);
    if ( v7 != 2 )
      result = sub_180502798((__int64)(a1 + 2), a2);
  }
  if ( v3 )
    return sub_1805028C4((__int64)a1);
  return result;
}
