/*
 * XREFs of sub_180314CE0 @ 0x180314CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180330E24 @ 0x180330E24 (sub_180330E24.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_180314CE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = a1 - 8;
  v4 = 0LL;
  v8 = 0LL;
  if ( sub_18030546C(a1 - 8) )
  {
    v6 = sub_18030546C(v3);
    result = sub_18034A1A8(v6 + 192, &v9, &v8);
    v4 = v8;
  }
  else
  {
    result = 2147942414LL;
  }
  if ( (int)result >= 0 )
    return sub_180330E24(v4, a3);
  return result;
}
