/*
 * XREFs of sub_1803153C0 @ 0x1803153C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308DEC @ 0x180308DEC (sub_180308DEC.c)
 */

char __fastcall sub_1803153C0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 32;
  v2 = sub_18030546C(a1 - 32);
  if ( v2 )
  {
    v5 = v1;
    v3 = sub_18030546C(v1);
    LOBYTE(v2) = sub_180308DEC(v3 + 216, (__int64)&v5);
  }
  return v2;
}
