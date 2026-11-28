/*
 * XREFs of sub_1802002F4 @ 0x1802002F4
 * Callers:
 *     sub_1801FBE10 @ 0x1801FBE10 (sub_1801FBE10.c)
 *     sub_180200DF8 @ 0x180200DF8 (sub_180200DF8.c)
 * Callees:
 *     sub_180200134 @ 0x180200134 (sub_180200134.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 */

__int64 __fastcall sub_1802002F4(volatile signed __int32 *a1, __int64 a2)
{
  bool v3; // di
  signed __int32 v4; // ecx
  __int64 result; // rax
  signed __int32 v6; // r10d
  signed __int32 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( _InterlockedIncrement(a1 + 49) == 1 )
    v3 = _InterlockedExchangeAdd(a1 + 51, 0xFFFFFFFF) == 1;
  if ( (int)a2 >= 0 )
  {
    result = sub_1803CE3A8(a1 + 2, 1LL);
    if ( !(_BYTE)result )
      result = (unsigned int)_InterlockedCompareExchange(a1 + 12, v6, 2);
  }
  else
  {
    v4 = *((_DWORD *)a1 + 12);
    v7 = -2;
    result = (unsigned int)_InterlockedCompareExchange(&v7, v4, -2);
    if ( v7 != 2 )
      result = sub_180502798(a1 + 2, a2);
  }
  if ( v3 )
    return sub_180200134((__int64)a1);
  return result;
}
