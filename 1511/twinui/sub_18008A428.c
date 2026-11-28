/*
 * XREFs of sub_18008A428 @ 0x18008A428
 * Callers:
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 * Callees:
 *     sub_180081150 @ 0x180081150 (sub_180081150.c)
 *     sub_18014567C @ 0x18014567C (sub_18014567C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008A428(__int64 a1, __int64 *a2)
{
  int v2; // r13d
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 *v5; // rdi
  int v6; // esi
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 (__fastcall *v10)(__int64); // r15
  double v11; // xmm1_8
  int v12; // eax
  __int64 *v13; // rsi
  int v14; // edi
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 (__fastcall *v17)(__int64); // r15
  double v18; // xmm1_8
  int v19; // eax
  __int64 *v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // r14
  __int64 (__fastcall *v23)(__int64); // r15
  double v24; // xmm1_8
  int v25; // eax
  __int64 v26; // r14
  __int64 (__fastcall *v27)(__int64); // r15
  double v28; // xmm1_8
  int v29; // eax
  __int64 (__fastcall *v30)(__int64); // r14
  int v31; // eax
  __int64 (__fastcall *v32)(__int64); // r14
  int v33; // eax
  int v35; // [rsp+60h] [rbp+8h]
  __int64 v36; // [rsp+68h] [rbp+10h]

  v2 = 0;
  v3 = *a2;
  v4 = *a2 + 48 * a2[1];
  v36 = v4;
  while ( v3 != v4 )
  {
    v5 = *(__int64 **)v3;
    v6 = 0;
    v7 = *(_DWORD *)(v3 + 32);
    v8 = *(_QWORD *)v3 + 16LL * *(_QWORD *)(v3 + 8);
    v35 = v7;
    if ( *(_QWORD *)v3 != v8 )
    {
      do
      {
        v9 = *v5;
        v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v5 + 56LL);
        if ( v10 == sub_180081150 )
        {
          v11 = (double)*(int *)(v9 + 64) / (double)*(int *)(v9 + 68) * *(double *)(v9 + 48);
          if ( (double)*(int *)(v9 + 56) / (double)*(int *)(v9 + 60) <= v11 )
            v11 = (double)*(int *)(v9 + 56) / (double)*(int *)(v9 + 60);
          v12 = *(_DWORD *)(v9 + 32) + (int)((double)*(int *)(v9 + 56) / v11);
        }
        else
        {
          v12 = v10(*v5);
        }
        if ( v12 > v6 )
        {
          v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v5 + 56LL);
          if ( v30 == sub_180081150 )
            v31 = sub_180081150(*v5);
          else
            v31 = v30(*v5);
          v6 = v31;
        }
        v5 += 2;
      }
      while ( v5 != (__int64 *)v8 );
      v4 = v36;
      v7 = v35;
    }
    if ( *(_DWORD *)(v3 + 36) < v6 )
      v6 = *(_DWORD *)(v3 + 36);
    if ( v7 < v6 )
    {
      v13 = *(__int64 **)v3;
      v14 = 0;
      v15 = *(_QWORD *)v3 + 16LL * *(_QWORD *)(v3 + 8);
      if ( *(_QWORD *)v3 != v15 )
      {
        do
        {
          v16 = *v13;
          v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 56LL);
          if ( v17 == sub_180081150 )
          {
            v18 = (double)*(int *)(v16 + 64) / (double)*(int *)(v16 + 68) * *(double *)(v16 + 48);
            if ( (double)*(int *)(v16 + 56) / (double)*(int *)(v16 + 60) <= v18 )
              v18 = (double)*(int *)(v16 + 56) / (double)*(int *)(v16 + 60);
            v19 = *(_DWORD *)(v16 + 32) + (int)((double)*(int *)(v16 + 56) / v18);
          }
          else
          {
            v19 = v17(*v13);
          }
          if ( v19 > v14 )
          {
            v32 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v13 + 56LL);
            if ( v32 == sub_180081150 )
              v33 = sub_180081150(*v13);
            else
              v33 = v32(*v13);
            v14 = v33;
          }
          v13 += 2;
        }
        while ( v13 != (__int64 *)v15 );
        v4 = v36;
      }
      if ( *(_DWORD *)(v3 + 36) < v14 )
        v14 = *(_DWORD *)(v3 + 36);
      if ( v14 > *(_DWORD *)(v3 + 32) )
      {
        v20 = *(__int64 **)v3;
        v21 = *(_QWORD *)v3 + 16LL * *(_QWORD *)(v3 + 8);
        if ( *(_QWORD *)v3 != v21 )
        {
          do
          {
            v22 = *v20;
            v23 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v20 + 56LL);
            if ( v23 == sub_180081150 )
            {
              v24 = (double)*(int *)(v22 + 64) / (double)*(int *)(v22 + 68) * *(double *)(v22 + 48);
              if ( (double)*(int *)(v22 + 56) / (double)*(int *)(v22 + 60) <= v24 )
                v24 = (double)*(int *)(v22 + 56) / (double)*(int *)(v22 + 60);
              v25 = *(_DWORD *)(v22 + 32) + (int)((double)*(int *)(v22 + 56) / v24);
            }
            else
            {
              v25 = v23(*v20);
            }
            if ( v25 > *(_DWORD *)(v3 + 32) )
            {
              v26 = *v20;
              v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v20 + 56LL);
              if ( v27 == sub_180081150 )
              {
                v28 = (double)*(int *)(v26 + 64) / (double)*(int *)(v26 + 68) * *(double *)(v26 + 48);
                if ( (double)*(int *)(v26 + 56) / (double)*(int *)(v26 + 60) <= v28 )
                  v28 = (double)*(int *)(v26 + 56) / (double)*(int *)(v26 + 60);
                v29 = *(_DWORD *)(v26 + 32) + (int)((double)*(int *)(v26 + 56) / v28);
              }
              else
              {
                v29 = v27(*v20);
              }
              if ( v14 >= v29 )
                v14 = sub_18014567C(v20);
            }
            v20 += 2;
          }
          while ( v20 != (__int64 *)v21 );
          v4 = v36;
        }
      }
      if ( !v2 || v14 < v2 )
        v2 = v14;
    }
    v3 += 48LL;
  }
  return (unsigned int)v2;
}
