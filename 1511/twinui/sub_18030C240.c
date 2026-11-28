/*
 * XREFs of sub_18030C240 @ 0x18030C240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 */

__int64 __fastcall sub_18030C240(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 - 8;
  if ( sub_18030546C(a1 - 8) )
  {
    v6 = 0LL;
    v4 = sub_18030546C(v2);
    sub_180315840(v4 + 216, 1LL, a2, &v6);
    sub_180327C2C(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL);
  }
  return 0LL;
}
