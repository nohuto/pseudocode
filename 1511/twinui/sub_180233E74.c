/*
 * XREFs of sub_180233E74 @ 0x180233E74
 * Callers:
 *     sub_180234008 @ 0x180234008 (sub_180234008.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180235728 @ 0x180235728 (sub_180235728.c)
 * Callees:
 *     sub_180234D78 @ 0x180234D78 (sub_180234D78.c)
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_180233E74(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+60h] [rbp+8h]
  __int64 *v23; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v24; // [rsp+70h] [rbp+18h] BYREF
  __int64 v25; // [rsp+78h] [rbp+20h]

  v24 = a4;
  try
  {
    v8 = ((__int64 (__fastcall *)(_QWORD *, _DWORD *))sub_180234E58)(a1, a3);
    v11 = *(_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64 *, __int64))sub_180236810)(a1, &v20, v8);
    v10 = *(_QWORD *)(a1[2] + 16 * v9);
  }
  catch ( ... )
  {
    ((void (__fastcall *)(__int64, __int64 **, __int64))sub_1802359A8)(v22, &v24, v25);
    throw;
  }
  while ( v11 != v10 )
  {
    v11 = *(_QWORD *)(v11 + 8);
    if ( *a3 == *(_DWORD *)(v11 + 16) )
    {
      ((void (__fastcall *)(_QWORD *, __int64 **, __int64 *))sub_1802359A8)(a1, &v23, a4);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v23 = a4;
  v13 = *a4;
  if ( v11 != *a4 )
  {
    *(_QWORD *)a4[1] = v13;
    **(_QWORD **)(v13 + 8) = v11;
    **(_QWORD **)(v11 + 8) = a4;
    v14 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = a4[1];
    a4[1] = v14;
  }
  v15 = 2 * v9;
  v16 = a1[2];
  v17 = *(_QWORD *)(v16 + 8 * v15);
  if ( v17 == *a1 )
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
    v18 = *(__int64 ***)(v16 + 8 * v15 + 8);
    v19 = *v18;
    *(_QWORD *)(v16 + 8 * v15 + 8) = *v18;
    if ( v19 != a4 )
      *(_QWORD *)(a1[2] + 8 * v15 + 8) = *(_QWORD *)(*(_QWORD *)(a1[2] + 8 * v15 + 8) + 8LL);
  }
  try
  {
    ((void (__fastcall *)(_QWORD *))sub_180234D78)(a1);
  }
  catch ( ... )
  {
    ((void (__fastcall *)(__int64, __int64 **, __int64 *))sub_180235910)(v22, &v24, v24);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
