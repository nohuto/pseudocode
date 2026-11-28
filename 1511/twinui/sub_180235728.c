/*
 * XREFs of sub_180235728 @ 0x180235728
 * Callers:
 *     sub_180234D78 @ 0x180234D78 (sub_180234D78.c)
 * Callees:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 */

__int64 *__fastcall sub_180235728(__int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rbx
  __int64 v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  if ( (__int64 *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **a1;
      v5 = v4 == v3;
      result = (__int64 *)sub_180233E74(a1, (__int64)v6, (_DWORD *)(v4 + 16), (__int64 *)v4);
    }
    while ( !v5 );
  }
  return result;
}
