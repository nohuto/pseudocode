/*
 * XREFs of sub_1805C923C @ 0x1805C923C
 * Callers:
 *     sub_1805C1980 @ 0x1805C1980 (sub_1805C1980.c)
 * Callees:
 *     sub_1805C8E54 @ 0x1805C8E54 (sub_1805C8E54.c)
 *     sub_1805C9C44 @ 0x1805C9C44 (sub_1805C9C44.c)
 */

bool __fastcall sub_1805C923C(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  int v4; // eax
  char v5; // cl
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+2Ch] [rbp-Ch]
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF
  int v12; // [rsp+5Ch] [rbp+24h]

  sub_1805C9C44(a1, v7, a2);
  v11 = v8 - *(_DWORD *)(v2 + 44);
  v12 = v9 - *(_DWORD *)(v2 + 44);
  v4 = sub_1805C8E54(v3, &v11, &v10);
  v5 = 0;
  if ( v4 >= 0 )
    return v10 != -1;
  return v5;
}
