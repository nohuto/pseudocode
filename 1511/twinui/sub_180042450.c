/*
 * XREFs of sub_180042450 @ 0x180042450
 * Callers:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800424E4 @ 0x1800424E4 (sub_1800424E4.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7988 @ 0x1801E7988 (sub_1801E7988.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 */

__int64 __fastcall sub_180042450(int a1, int a2, int a3, int a4, char a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // r14d
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rsi
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF
  int v16; // [rsp+80h] [rbp+40h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v14 = a1;
  v6 = a6;
  if ( a6 )
    *a6 = 0LL;
  v7 = 0LL;
  v13[0] = 0LL;
  if ( !v6 )
    goto LABEL_4;
  v10 = sub_1801E7988(&a6);
  sub_1802FB70C(v13, v10);
  v11 = (__int64)a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v7 = v13[0];
  if ( v13[0] )
  {
LABEL_4:
    v13[0] = 0LL;
    v8 = sub_1800424E4(
           (unsigned int)v13,
           (unsigned int)&v14,
           (unsigned int)&v15,
           (unsigned int)&v16,
           (__int64)&v17,
           (__int64)&a5);
    if ( v7 )
    {
      v12 = v13[0];
      if ( *(_QWORD *)(v7 + 16) != v13[0] )
      {
        a6 = (_QWORD *)v13[0];
        sub_180007414(&a6);
        a6 = *(_QWORD **)(v7 + 16);
        *(_QWORD *)(v7 + 16) = v12;
        sub_1800D9E60(&a6);
      }
      *v6 = v7;
    }
    sub_1800D9E60(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
