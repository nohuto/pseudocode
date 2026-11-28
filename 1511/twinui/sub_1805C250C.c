/*
 * XREFs of sub_1805C250C @ 0x1805C250C
 * Callers:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805C1AE0 @ 0x1805C1AE0 (sub_1805C1AE0.c)
 * Callees:
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 *     sub_1805BD228 @ 0x1805BD228 (sub_1805BD228.c)
 *     sub_1805C2600 @ 0x1805C2600 (sub_1805C2600.c)
 */

__int64 __fastcall sub_1805C250C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  _QWORD *v3; // rbx
  __int64 v4; // rax
  int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v10 = a2;
  v3 = (_QWORD *)(a1 + 64);
  v9 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  if ( !v4 )
    goto LABEL_5;
  v6 = sub_1805C2600(*(_QWORD *)(*v3 + 8 * v4 - 8), a2);
  if ( !v6 )
    return 2147942583LL;
  if ( v6 < 0 )
  {
    v2 = v3[1];
    goto LABEL_5;
  }
  if ( (int)sub_1805BD228(v3, &v10, v7, &v9) >= 0 )
    return 2147942583LL;
  v2 = v9;
LABEL_5:
  result = sub_1804C8FAC(v3, &v10, v2);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 28) = 1;
  return result;
}
