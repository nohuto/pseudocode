/*
 * XREFs of sub_18035160C @ 0x18035160C
 * Callers:
 *     sub_180351150 @ 0x180351150 (sub_180351150.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 *     sub_1805A46E8 @ 0x1805A46E8 (sub_1805A46E8.c)
 */

__int64 __fastcall sub_18035160C(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // ebx
  _WORD *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800C57DC((__int64)&v7);
  v3 = *(_QWORD *)(a1 + 8);
  v8 = -1LL;
  v9 = -1LL;
  v4 = sub_180309E58(v3);
  v5 = sub_18032F20C(v4, &v7);
  if ( v5 >= 0 && v7 && *v7 )
    v5 = sub_1805A46E8(v7);
  sub_1800C57DC((__int64)&v7);
  return (unsigned int)v5;
}
