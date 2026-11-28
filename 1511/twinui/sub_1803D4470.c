/*
 * XREFs of sub_1803D4470 @ 0x1803D4470
 * Callers:
 *     sub_1803D497C @ 0x1803D497C (sub_1803D497C.c)
 *     sub_1803DD328 @ 0x1803DD328 (sub_1803DD328.c)
 * Callees:
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_1803DB4E0 @ 0x1803DB4E0 (sub_1803DB4E0.c)
 *     sub_1803DC410 @ 0x1803DC410 (sub_1803DC410.c)
 */

__int64 __fastcall sub_1803D4470(__int64 **a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 *v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 *v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v23; // [rsp+78h] [rbp+20h]

  v23 = (__int64 *)a4;
  try
  {
    v8 = sub_1803DC410(a1, a3);
    v11 = (__int64 *)*sub_180236810(a1, v20, v8);
    v10 = a1[2][2 * v9];
  }
  catch ( ... )
  {
    sub_1802359A8(a1, &v22, v23);
    throw;
  }
  while ( v11 != (__int64 *)v10 )
  {
    v11 = (__int64 *)v11[1];
    if ( *a3 == v11[2] )
    {
      sub_1802359A8(a1, &v22, (__int64 *)a4);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v22 = a4;
  v13 = *(_QWORD *)a4;
  if ( v11 != *(__int64 **)a4 )
  {
    **(_QWORD **)(a4 + 8) = v13;
    **(_QWORD **)(v13 + 8) = v11;
    *(_QWORD *)v11[1] = a4;
    v14 = v11[1];
    v11[1] = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v14;
  }
  v15 = 2 * v9;
  v16 = a1[2];
  v17 = (__int64 *)v16[v15];
  if ( v17 == *a1 )
  {
    v16[v15] = a4;
    a1[2][v15 + 1] = a4;
  }
  else if ( v17 == v11 )
  {
    v16[v15] = a4;
  }
  else
  {
    v18 = (__int64 *)v16[v15 + 1];
    v19 = *v18;
    v16[v15 + 1] = *v18;
    if ( v19 != a4 )
      a1[2][v15 + 1] = *(_QWORD *)(a1[2][v15 + 1] + 8);
  }
  try
  {
    sub_1803DB4E0(a1);
  }
  catch ( ... )
  {
    sub_1803DE3D4(a1, &v22, v22);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
