/*
 * XREFs of sub_1803CE47C @ 0x1803CE47C
 * Callers:
 *     sub_1803CD680 @ 0x1803CD680 (sub_1803CD680.c)
 *     sub_1803CE7C8 @ 0x1803CE7C8 (sub_1803CE7C8.c)
 * Callees:
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_1803CE40C @ 0x1803CE40C (sub_1803CE40C.c)
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 */

char __fastcall sub_1803CE47C(volatile signed __int32 *a1, __int64 a2)
{
  bool v3; // di
  signed __int32 v4; // ecx
  char result; // al
  signed __int32 v6; // r10d
  signed __int32 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( _InterlockedIncrement(a1 + 49) == 1 )
    v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( (int)a2 >= 0 )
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
      result = sub_180502798(a1 + 2, a2);
  }
  if ( v3 )
    return sub_1803CE40C((__int64)a1);
  return result;
}
