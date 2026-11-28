/*
 * XREFs of sub_18008BF38 @ 0x18008BF38
 * Callers:
 *     sub_180089F8C @ 0x180089F8C (sub_180089F8C.c)
 * Callees:
 *     sub_180088270 @ 0x180088270 (sub_180088270.c)
 *     sub_1800BA29C @ 0x1800BA29C (sub_1800BA29C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011FCDC @ 0x18011FCDC (sub_18011FCDC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008BF38(__int64 a1, __int64 a2)
{
  int v4; // ebp
  __int64 (__fastcall *v5)(__int64, int); // rbx
  double v6; // xmm1_8
  double v7; // xmm3_8
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // esi
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 *v18; // rax
  int *v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // ebp
  __int64 (__fastcall *v26)(__int64, int); // rbx
  int v27; // eax
  _DWORD v28[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v29; // [rsp+28h] [rbp-50h]
  __int64 v30; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-38h]
  __int64 v32; // [rsp+48h] [rbp-30h]
  __int64 v33; // [rsp+50h] [rbp-28h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  v4 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v5 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 72LL);
  if ( v5 == sub_180088270 )
  {
    v6 = (double)*(int *)(a2 + 64) / (double)*(int *)(a2 + 68) * *(double *)(a2 + 48);
    if ( (double)*(int *)(a2 + 56) / (double)*(int *)(a2 + 60) <= v6 )
      v6 = (double)*(int *)(a2 + 56) / (double)*(int *)(a2 + 60);
    v8 = *(_DWORD *)(a2 + 56);
    v9 = v8;
    v7 = (double)(v4 - *(_DWORD *)(a2 + 32));
    v10 = (int)(v6 * v7);
    if ( v10 < v8 )
      v9 = (int)(v6 * v7);
    if ( v9 <= *(_DWORD *)(a2 + 36) )
    {
      v8 = *(_DWORD *)(a2 + 36);
    }
    else if ( v10 < v8 )
    {
      v8 = (int)(v6 * v7);
    }
    v11 = v8 + *(_DWORD *)(a2 + 40);
  }
  else
  {
    v11 = v5(a2, v4);
  }
  v12 = **(_DWORD **)(a1 + 8);
  if ( v12 )
  {
    v11 += *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
    if ( v12 + v11 > **(_DWORD **)a1 )
    {
      v20 = *(int **)(a1 + 24);
      v21 = *(_QWORD *)(a1 + 32);
      v30 = 0LL;
      v31 = 0LL;
      v22 = *v20;
      v32 = 0LL;
      v33 = 0LL;
      v28[0] = v22;
      v28[1] = v20[2];
      v29 = 0LL;
      v23 = sub_18011FCDC(v20 + 12, v28, v21);
      v24 = v23;
      if ( v23 < 0 )
      {
        sub_1800E45D0(retaddr, 670LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v23);
        return v24;
      }
      **(_DWORD **)(a1 + 8) = 0;
      v25 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
      v26 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 72LL);
      if ( v26 == sub_180088270 )
        v27 = sub_180088270(a2, v25);
      else
        v27 = v26(a2, v25);
      v11 = v27;
    }
  }
  **(_DWORD **)(a1 + 8) += v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v13 = 56LL * **(_QWORD **)(a1 + 32);
  v14 = *(_QWORD *)(a1 + 24);
  v15 = 0;
  v16 = (_QWORD *)(*(_QWORD *)(v14 + 48) + v13);
  v17 = v16[4];
  if ( v17 != v16[6] || (v15 = sub_1800BA29C(v16 + 3, v17 + 1), v15 >= 0) )
  {
    v18 = (__int64 *)(v16[3] + 8 * v16[4]++);
    if ( v18 )
    {
      *v18 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v15 < 0 )
    sub_1800E45D0(retaddr, 680LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v15);
  return (unsigned int)v15;
}
