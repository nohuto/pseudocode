/*
 * XREFs of sub_180052F0C @ 0x180052F0C
 * Callers:
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1801F3BB0 @ 0x1801F3BB0 (sub_1801F3BB0.c)
 */

__int64 *__fastcall sub_180052F0C(__int64 a1, __int64 *a2, int a3)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // r14
  __int64 *v12; // rax
  char v13; // bl
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // bl
  _BYTE v19[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v20; // [rsp+30h] [rbp-38h]
  _BYTE v21[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 144);
  for ( i = *(_QWORD *)(a1 + 136); i != v4; i += 16LL )
  {
    v8 = sub_180053944(v21, i);
    v10 = *(_QWORD *)(v8 + 8);
    v11 = **(_DWORD **)v8 == a3;
    if ( v10 )
      sub_18011F294(v10, v9);
    if ( v11 )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 144) )
  {
    v12 = (__int64 *)sub_1801F3BB0(v21);
    v13 = 1;
  }
  else
  {
    v12 = (__int64 *)sub_180053944(v19, i);
    v13 = 2;
  }
  *a2 = 0LL;
  v14 = v12;
  a2[1] = 0LL;
  if ( a2 != v12 )
  {
    v15 = a2[1];
    a2[1] = v12[1];
    v12[1] = v15;
    v16 = *a2;
    *a2 = *v12;
    *v12 = v16;
  }
  v17 = v13 | 4;
  if ( (v17 & 2) != 0 )
  {
    v17 &= ~2u;
    if ( v20 )
      sub_18011F294(v20, v12);
  }
  if ( (v17 & 1) != 0 && v22 )
    sub_18011F294(v22, v14);
  return a2;
}
