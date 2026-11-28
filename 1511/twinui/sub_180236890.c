/*
 * XREFs of sub_180236890 @ 0x180236890
 * Callers:
 *     sub_180236710 @ 0x180236710 (sub_180236710.c)
 * Callees:
 *     sub_180235BF4 @ 0x180235BF4 (sub_180235BF4.c)
 */

__int64 *__fastcall sub_180236890(__int64 **a1)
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
      result = (__int64 *)sub_180235BF4(a1, (__int64)v6, (_DWORD *)(v4 + 16), (__int64 *)v4);
    }
    while ( !v5 );
  }
  return result;
}
