/*
 * XREFs of sub_1804D4BB4 @ 0x1804D4BB4
 * Callers:
 *     sub_1804D6160 @ 0x1804D6160 (sub_1804D6160.c)
 *     sub_1804D63C0 @ 0x1804D63C0 (sub_1804D63C0.c)
 *     sub_1804D6640 @ 0x1804D6640 (sub_1804D6640.c)
 * Callees:
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 *__fastcall sub_1804D4BB4(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 32));
      v2 = v6;
    }
    v4 = *a1;
    *a1 = v2;
    v6 = v4;
    sub_1805CC804(&v6);
  }
  return a1;
}
