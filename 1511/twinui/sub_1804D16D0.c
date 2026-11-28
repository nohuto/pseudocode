/*
 * XREFs of sub_1804D16D0 @ 0x1804D16D0
 * Callers:
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804D16D0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v6; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 5296));
  v6 = (_QWORD *)(a1 + 8);
  *v6 = a3;
  sub_180007414(v6);
  result = a1;
  *(_BYTE *)(a1 + 16) = a4;
  *(_BYTE *)(a1 + 17) = 0;
  return result;
}
