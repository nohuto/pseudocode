/*
 * XREFs of sub_1802EBA58 @ 0x1802EBA58
 * Callers:
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 * Callees:
 *     sub_1802E93A8 @ 0x1802E93A8 (sub_1802E93A8.c)
 *     sub_1802E96A0 @ 0x1802E96A0 (sub_1802E96A0.c)
 *     sub_1802E9984 @ 0x1802E9984 (sub_1802E9984.c)
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 */

__int64 __fastcall sub_1802EBA58(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // ebx
  _QWORD *v7; // rcx
  _QWORD *v9; // rax
  int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // r15
  _DWORD *v13; // r12
  IMalloc_vtbl *v14; // r8
  IMalloc_vtbl *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // cf
  BOOL v22; // ecx
  unsigned int v23; // edi
  _DWORD *v24; // rdx
  int v26; // [rsp+30h] [rbp-50h] BYREF
  int v27; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h]
  _QWORD *v29; // [rsp+40h] [rbp-40h] BYREF
  int v30; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+4Ch] [rbp-34h]
  HLOCAL hMem; // [rsp+58h] [rbp-28h]
  _QWORD v33[4]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v34; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+58h]

  v35 = a4;
  v34 = a2;
  v5 = 0;
  v31 = 31LL;
  v30 = 0;
  v7 = (_QWORD *)a2[1];
  hMem = 0LL;
  v9 = a2;
  v26 = 0;
  v10 = 0;
  v29 = v7;
  v28 = 0LL;
  if ( v7 )
  {
    v11 = a5;
    v12 = 0LL;
    while ( 1 )
    {
      if ( v10 < 0 )
        goto LABEL_24;
      v13 = (_DWORD *)(v12 + *v9);
      if ( (int)sub_1802E9984(a1 + 16, (__int64)v13) < 0 )
        break;
      v27 = 0;
      v26 = sub_1802EB6A4((__int64)&v30, 1, v13, &v27);
      v10 = v26;
      if ( v26 >= 0 )
      {
        v10 = 0;
        v16 = v11[1];
        v13 = (_DWORD *)(v12 + *v34);
        if ( v16 != v11[3] || (v10 = sub_1802EB880((__int64)v11, v16 + 1, v15), v10 >= 0) )
        {
          ++v11[1];
          v17 = 5 * v11[1];
          v18 = *v11;
LABEL_12:
          v20 = v18 - 80 + 16 * v17;
          if ( v20 )
            sub_1802E96A0(v20, (__int64)v13);
        }
        goto LABEL_14;
      }
LABEL_15:
      v12 += 80LL;
      v21 = ++v28 < (unsigned __int64)v29;
      v9 = v34;
      if ( !v21 )
      {
        if ( v10 < 0 )
          goto LABEL_24;
        goto LABEL_17;
      }
    }
    v19 = a3[1];
    v10 = 0;
    if ( v19 != a3[3] || (v10 = sub_1802EB880((__int64)a3, v19 + 1, v14), v10 >= 0) )
    {
      ++a3[1];
      v17 = 5 * a3[1];
      v18 = *a3;
      goto LABEL_12;
    }
LABEL_14:
    v26 = v10;
    goto LABEL_15;
  }
LABEL_17:
  v22 = 1;
  v33[0] = &v26;
  v33[1] = &v30;
  v33[2] = v35;
  v34 = v33;
  v29 = &v34;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v23 = 0;
    do
    {
      if ( v23 >= *(_DWORD *)(a1 + 20) )
        break;
      v24 = (_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL * v23);
      if ( *v24 == 1 )
        v22 = sub_1802E93A8(&v29, v24 + 1);
      ++v23;
    }
    while ( v22 );
    v10 = v26;
  }
LABEL_24:
  if ( hMem )
  {
    if ( (_DWORD)v31 )
    {
      do
      {
        if ( *((_DWORD *)hMem + 3 * v5) == 1 )
        {
          *((_DWORD *)hMem + 3 * v5) = 2;
          ++HIDWORD(v31);
          --v30;
        }
        ++v5;
      }
      while ( v5 < (unsigned int)v31 );
    }
    LocalFree(hMem);
  }
  return (unsigned int)v10;
}
