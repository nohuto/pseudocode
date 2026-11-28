/*
 * XREFs of sub_1802FA7E4 @ 0x1802FA7E4
 * Callers:
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_180301864 @ 0x180301864 (sub_180301864.c)
 */

__int64 __fastcall sub_1802FA7E4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  __int64 v6; // r15
  int v7; // ebx
  IMalloc_vtbl *v8; // r8
  unsigned __int64 v9; // rdi
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  IMalloc_vtbl *v16; // r8
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v24; // [rsp+28h] [rbp-59h] BYREF
  __int128 v25; // [rsp+38h] [rbp-49h]
  __int128 v26; // [rsp+48h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-29h]
  LPVOID pv; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-19h]
  __int64 v30; // [rsp+70h] [rbp-11h]
  __int64 v31; // [rsp+78h] [rbp-9h]
  __int128 v32; // [rsp+80h] [rbp-1h]
  __int128 v33; // [rsp+90h] [rbp+Fh]
  __int128 v34; // [rsp+A0h] [rbp+1Fh]
  __int64 v35; // [rsp+B0h] [rbp+2Fh]
  __int64 i; // [rsp+E8h] [rbp+67h]

  v2 = *(_QWORD *)(a1 + 72);
  v3 = 0LL;
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v31 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 56LL))(v2, &pv);
  v9 = 0LL;
  for ( i = 0LL; v9 < v29; i = ++v9 )
  {
    if ( v7 < 0 )
      break;
    v10 = *(_DWORD *)(*((_QWORD *)pv + v9) + 40LL);
    if ( *(_BYTE *)(a1 + 64) )
    {
      LODWORD(v26) = -1;
      v7 = 0;
      v11 = a2[1];
      v12 = *(int *)(a1 + 8);
      *(_QWORD *)&v25 = v6++;
      LODWORD(v24) = v10;
      *((_QWORD *)&v24 + 1) = v12;
      *((_QWORD *)&v25 + 1) = 0x200000000LL;
      *(_QWORD *)((char *)&v26 + 4) = v10;
      HIDWORD(v26) = 1;
      v27 = 0LL;
      if ( v11 != a2[3] || (v7 = sub_1802EB948((__int64)a2, v11 + 1, v8), v7 >= 0) )
      {
        ++a2[1];
        v13 = 56LL * a2[1] + *a2 - 56LL;
        if ( v13 )
        {
          v14 = v25;
          *(_OWORD *)v13 = v24;
          v15 = v26;
          *(_OWORD *)(v13 + 16) = v14;
          *(_QWORD *)&v14 = v27;
          *(_OWORD *)(v13 + 32) = v15;
          *(_QWORD *)(v13 + 48) = v14;
        }
      }
    }
    if ( v7 >= 0 )
    {
      v24 = 0uLL;
      v25 = 0uLL;
      v7 = sub_180301864(*((_QWORD *)pv + v9), &v24);
      if ( v7 >= 0 )
      {
        v17 = v24;
        do
        {
          if ( v3 >= *((_QWORD *)&v24 + 1) )
            break;
          v18 = *(_DWORD *)(v17 + 4 * v3);
          v7 = 0;
          *((_QWORD *)&v33 + 1) = 0x100000000LL;
          LODWORD(v34) = -1;
          v35 = 0LL;
          v19 = a2[1];
          *(_QWORD *)&v33 = v6++;
          LODWORD(v32) = v18;
          *((_QWORD *)&v32 + 1) = *(int *)(a1 + 8);
          *(_QWORD *)((char *)&v34 + 4) = v10;
          HIDWORD(v34) = 1;
          if ( v19 == a2[3] )
          {
            v7 = sub_1802EB948((__int64)a2, v19 + 1, v16);
            if ( v7 < 0 )
              continue;
          }
          ++a2[1];
          v20 = 56LL * a2[1] + *a2 - 56LL;
          if ( v20 )
          {
            v21 = v33;
            *(_OWORD *)v20 = v32;
            v22 = v34;
            *(_OWORD *)(v20 + 16) = v21;
            *(_QWORD *)&v21 = v35;
            *(_OWORD *)(v20 + 32) = v22;
            *(_QWORD *)(v20 + 48) = v21;
          }
          ++v3;
        }
        while ( v7 >= 0 );
        v9 = i;
      }
      sub_1801E312C((__int64)&v24);
      v3 = 0LL;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v7;
}
