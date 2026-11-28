/*
 * XREFs of sub_18030EB40 @ 0x18030EB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309550 @ 0x180309550 (sub_180309550.c)
 */

char __fastcall sub_18030EB40(__int64 a1, int a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v3 = a1 - 112;
  v4 = sub_18030546C(a1 - 112);
  if ( v4 )
  {
    v7[1] = v3;
    v7[0] = &v8;
    v7[2] = &v9;
    v5 = sub_18030546C(v3);
    LOBYTE(v4) = sub_180309550(v5 + 192, (__int64)v7);
  }
  return v4;
}
