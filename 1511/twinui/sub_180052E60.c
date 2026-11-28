/*
 * XREFs of sub_180052E60 @ 0x180052E60
 * Callers:
 *     sub_180052C40 @ 0x180052C40 (sub_180052C40.c)
 *     sub_180053008 @ 0x180053008 (sub_180053008.c)
 * Callees:
 *     sub_180053848 @ 0x180053848 (sub_180053848.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1801F3BB0 @ 0x1801F3BB0 (sub_1801F3BB0.c)
 */

__int64 *__fastcall sub_180052E60(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  char v6; // bl
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // bl
  _BYTE v12[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  _BYTE v14[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]

  v4 = sub_180053848(*(_QWORD *)(a1 + 136), *(_QWORD *)(a1 + 144));
  if ( v4 == *(_QWORD *)(a1 + 144) )
  {
    v5 = (__int64 *)sub_1801F3BB0(v14);
    v6 = 1;
  }
  else
  {
    v5 = (__int64 *)sub_180053944(v12, v4);
    v6 = 2;
  }
  *a2 = 0LL;
  v7 = v5;
  a2[1] = 0LL;
  if ( a2 != v5 )
  {
    v8 = a2[1];
    a2[1] = v5[1];
    v5[1] = v8;
    v9 = *a2;
    *a2 = *v5;
    *v5 = v9;
  }
  v10 = v6 | 4;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    if ( v13 )
      sub_18011F294(v13, v5);
  }
  if ( (v10 & 1) != 0 && v15 )
    sub_18011F294(v15, v7);
  return a2;
}
