/*
 * XREFs of sub_18008B8C0 @ 0x18008B8C0
 * Callers:
 *     sub_18012E1F8 @ 0x18012E1F8 (sub_18012E1F8.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008B8C0(__int64 a1, int *a2)
{
  int v2; // r14d
  __int64 *v3; // rdi
  __int64 v5; // rax
  __int64 *v6; // r13
  __int64 v7; // rbx
  int v8; // r12d
  __int64 (__fastcall *v9)(__int64, int); // r15
  double v10; // xmm1_8
  double v11; // xmm3_8
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // r15d
  int v21; // eax
  __int128 v22; // xmm6
  LANGID ThreadUILanguage; // ax
  __int64 result; // rax
  int **v25; // r14
  int **v26; // r13
  __int64 v27; // r12
  int v28; // r15d
  int *v29; // rdi
  int *v30; // rbx
  __int64 (__fastcall *v31)(__int64, int); // rdi
  double v32; // xmm1_8
  double v33; // xmm3_8
  int v34; // ecx
  int v35; // eax
  int v36; // edx
  int v37; // eax
  int v38; // r8d
  int v39; // edx
  int v40; // ecx
  __int64 (__fastcall *v41)(__int64, int *); // rdi
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64); // rdi
  __int64 v44; // [rsp+20h] [rbp-50h] BYREF
  __int128 v45; // [rsp+30h] [rbp-40h]
  __int128 v46; // [rsp+40h] [rbp-30h] BYREF

  v2 = 0;
  v3 = *(__int64 **)(a1 + 24);
  LODWORD(v44) = *(_DWORD *)(a1 + 4);
  v5 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)&v46 = a2;
  v6 = &v3[v5];
  if ( v3 != v6 )
  {
    do
    {
      if ( v2 )
        v2 += *(_DWORD *)a1;
      v7 = *v3;
      v8 = *(_DWORD *)(a1 + 4);
      v9 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)*v3 + 72LL);
      if ( v9 == sub_180088270 )
      {
        v10 = (double)*(int *)(v7 + 64) / (double)*(int *)(v7 + 68) * *(double *)(v7 + 48);
        v11 = (double)(v8 - *(_DWORD *)(v7 + 32));
        if ( (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60) <= v10 )
          v10 = (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60);
        v12 = *(_DWORD *)(v7 + 56);
        v13 = v12;
        v14 = (int)(v10 * v11);
        if ( v14 < v12 )
          v13 = (int)(v10 * v11);
        if ( v13 <= *(_DWORD *)(v7 + 36) )
        {
          v12 = *(_DWORD *)(v7 + 36);
        }
        else if ( v14 < v12 )
        {
          v12 = (int)(v10 * v11);
        }
        v15 = v12 + *(_DWORD *)(v7 + 40);
      }
      else
      {
        v15 = v9(*v3, v8);
      }
      v2 += v15;
      ++v3;
    }
    while ( v3 != v6 );
    a2 = (int *)v46;
  }
  v16 = *a2;
  v17 = a2[1];
  v18 = a2[2] - *a2;
  v19 = *a2 + v2;
  DWORD1(v45) = v17;
  v20 = v17 + v44;
  HIDWORD(v45) = v17 + v44;
  v21 = (v16 + v18 - v19) / 2;
  LODWORD(v45) = v21 + v16;
  DWORD2(v45) = v21 + v19;
  v22 = v45;
  *(_OWORD *)(a1 + 8) = v45;
  ThreadUILanguage = GetThreadUILanguage();
  result = sub_18005CB94(ThreadUILanguage);
  v25 = *(int ***)(a1 + 24);
  v26 = &v25[*(_QWORD *)(a1 + 32)];
  if ( v25 != v26 )
  {
    v27 = (int)result;
    v28 = v20 - v17;
    while ( 1 )
    {
      v29 = *v25;
      v44 = 0LL;
      (**(void (__fastcall ***)(int *, _DWORD *, __int64 *))v29)(v29, &dword_1805EEBE0, &v44);
      v30 = *v25;
      v46 = v22;
      v31 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v30 + 72LL);
      if ( v31 == sub_180088270 )
      {
        v32 = (double)v30[16] / (double)v30[17] * *((double *)v30 + 6);
        v33 = (double)(v28 - v30[8]);
        if ( (double)v30[14] / (double)v30[15] <= v32 )
          v32 = (double)v30[14] / (double)v30[15];
        v34 = v30[14];
        v35 = v34;
        v36 = (int)(v32 * v33);
        if ( v36 < v34 )
          v35 = (int)(v32 * v33);
        if ( v35 <= v30[9] )
        {
          v34 = v30[9];
        }
        else if ( v36 < v34 )
        {
          v34 = (int)(v32 * v33);
        }
        v37 = v34 + v30[10];
      }
      else
      {
        v37 = v31((__int64)v30, v28);
      }
      v38 = v46;
      v39 = v37 + v46;
      v40 = v37 + v46 + *(_DWORD *)a1;
      DWORD2(v46) = v37 + v46;
      LODWORD(v45) = v40;
      if ( v27 )
      {
        LODWORD(v46) = *(_DWORD *)(a1 + 8) + *(_DWORD *)(a1 + 16) - v39;
        DWORD2(v46) = v46 - v38 + v39;
      }
      v41 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 104LL);
      result = v41 == sub_18006B340 ? sub_18006B340(v44, (int *)&v46) : v41(v44, (int *)&v46);
      v42 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        v43 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL);
        if ( v43 == sub_1800964C0 )
          result = sub_1800964C0(v42);
        else
          result = v43(v42);
      }
      if ( ++v25 == v26 )
        break;
      v22 = v45;
    }
  }
  return result;
}
