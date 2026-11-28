/*
 * XREFs of sub_1802C1550 @ 0x1802C1550
 * Callers:
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802BDCF4 @ 0x1802BDCF4 (sub_1802BDCF4.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 __fastcall sub_1802C1550(__int64 a1, __int64 *a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v9 = *(_QWORD *)(a1 + 48);
  v4 = sub_1802BDCF4(&v8, &v9);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  v9 = v5;
  if ( v8 )
  {
    v8 = 0LL;
    sub_18041D700(v6);
  }
  if ( v5 )
  {
    v9 = 0LL;
    *a2 = v5;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180008184(&v9);
  return v3;
}
