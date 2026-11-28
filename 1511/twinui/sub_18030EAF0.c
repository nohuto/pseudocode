/*
 * XREFs of sub_18030EAF0 @ 0x18030EAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803092A8 @ 0x1803092A8 (sub_1803092A8.c)
 */

char __fastcall sub_18030EAF0(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = a1 - 112;
  v3 = sub_18030546C(a1 - 112);
  if ( v3 )
  {
    v6 = &v7;
    v4 = sub_18030546C(v2);
    LOBYTE(v3) = sub_1803092A8(v4 + 192, (__int64)&v6);
  }
  return v3;
}
