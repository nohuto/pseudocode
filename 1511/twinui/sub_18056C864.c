/*
 * XREFs of sub_18056C864 @ 0x18056C864
 * Callers:
 *     sub_18056C340 @ 0x18056C340 (sub_18056C340.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_18056C864(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // r9
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v8 = sub_1800B2050(a1, (__int64)a2, a2, v5, v10, (_QWORD *)(a1 + 48));
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != a3 )
    {
      if ( a3 )
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
      v11 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = a3;
      sub_1805CC804(&v11);
    }
    *(_BYTE *)(a1 + 56) = a4;
  }
  return (unsigned int)v8;
}
