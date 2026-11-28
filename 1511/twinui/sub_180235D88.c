/*
 * XREFs of sub_180235D88 @ 0x180235D88
 * Callers:
 *     sub_180235F9C @ 0x180235F9C (sub_180235F9C.c)
 *     sub_1802368E8 @ 0x1802368E8 (sub_1802368E8.c)
 * Callees:
 *     sub_180236040 @ 0x180236040 (sub_180236040.c)
 *     sub_180236790 @ 0x180236790 (sub_180236790.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18023683C @ 0x18023683C (sub_18023683C.c)
 */

__int64 __fastcall sub_180235D88(_QWORD *a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v8; // rax
  _QWORD *v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // r10
  __int64 v12; // r11
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // r11
  __int64 v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD **v19; // rcx
  char v21[48]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD **v23; // [rsp+70h] [rbp+18h] BYREF
  _QWORD **v24; // [rsp+78h] [rbp+20h]

  v24 = a4;
  try
  {
    v8 = sub_18023683C(a1, a3);
    v11 = *(_QWORD **)sub_180236810(a1, v21, v8);
    v10 = a1[2];
    v9 = *(_QWORD **)(v10 + 16 * v12);
    while ( v11 != v9 )
    {
      if ( !(unsigned __int8)sub_180236040(v10, a3, v11[1] + 16LL) )
      {
        v11 = (_QWORD *)*v11;
        goto LABEL_16;
      }
    }
  }
  catch ( ... )
  {
    sub_180236C60(a1, &v23, v24);
    throw;
  }
LABEL_16:
  v23 = a4;
  v13 = *a4;
  if ( v11 != *a4 )
  {
    *a4[1] = v13;
    *(_QWORD *)v13[1] = v11;
    *(_QWORD *)v11[1] = a4;
    v14 = (_QWORD *)v11[1];
    v11[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = 2 * v12;
  v16 = a1[2];
  v17 = *(_QWORD **)(v16 + 8 * v15);
  if ( v17 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
    *(_QWORD *)(a1[2] + 8 * v15 + 8) = a4;
  }
  else if ( v17 == v11 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
  }
  else
  {
    v18 = *(_QWORD **)(v16 + 8 * v15 + 8);
    v19 = (_QWORD **)*v18;
    *(_QWORD *)(v16 + 8 * v15 + 8) = *v18;
    if ( v19 != a4 )
      *(_QWORD *)(a1[2] + 8 * v15 + 8) = *(_QWORD *)(*(_QWORD *)(a1[2] + 8 * v15 + 8) + 8LL);
  }
  try
  {
    sub_180236790(a1);
  }
  catch ( ... )
  {
    sub_180236B50(a1, &v23, v23);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
