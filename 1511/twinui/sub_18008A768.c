/*
 * XREFs of sub_18008A768 @ 0x18008A768
 * Callers:
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 * Callees:
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008A768(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rbx
  __int64 v5; // rsi
  double v6; // xmm6_8
  __int64 v7; // rdi
  int v8; // r12d
  __int64 (__fastcall *v9)(__int64); // rbp
  double v10; // xmm1_8
  int v11; // eax
  __int64 v12; // rdi
  __m128 (__fastcall *v13)(__int64); // rbp
  double v14; // xmm1_8
  int v15; // ebx
  int v16; // ebx
  int v17; // eax

  v3 = *(_DWORD **)a2;
  v5 = *(_QWORD *)a2 + 16LL * *(_QWORD *)(a2 + 8);
  v6 = 0.0;
  while ( v3 != (_DWORD *)v5 )
  {
    v7 = *(_QWORD *)v3;
    v8 = v3[2];
    v9 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)v3 + 56LL);
    if ( v9 == sub_180081150 )
    {
      v10 = (double)*(int *)(v7 + 64) / (double)*(int *)(v7 + 68) * *(double *)(v7 + 48);
      if ( (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60) <= v10 )
        v10 = (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60);
      v11 = *(_DWORD *)(v7 + 32) + (int)((double)*(int *)(v7 + 56) / v10);
    }
    else
    {
      v11 = v9(*(_QWORD *)v3);
    }
    if ( v8 < v11 )
    {
      v12 = *(_QWORD *)v3;
      v13 = *(__m128 (__fastcall **)(__int64))(**(_QWORD **)v3 + 64LL);
      if ( v13 == sub_180088220 )
      {
        v14 = (double)*(int *)(v12 + 64) / (double)*(int *)(v12 + 68) * *(double *)(v12 + 48);
        if ( (double)*(int *)(v12 + 56) / (double)*(int *)(v12 + 60) <= v14 )
          v14 = (double)*(int *)(v12 + 56) / (double)*(int *)(v12 + 60);
      }
      else
      {
        v14 = ((double (__fastcall *)(_QWORD))v13)(*(_QWORD *)v3);
      }
      v6 = v6 + v14;
    }
    v3 += 4;
  }
  v15 = *(_DWORD *)(a1 + 528) - *(_DWORD *)(a1 + 520);
  v16 = *(_DWORD *)(a2 + 32)
      + (int)((double)(int)(v15 - sub_1800888E8(a2, *(_DWORD *)(a2 + 40), *(_DWORD *)(a2 + 32), 0)) / v6);
  v17 = sub_1800888E8(a2, *(_DWORD *)(a2 + 40), v16, 0);
  if ( v17 > *(_DWORD *)(a1 + 528) - *(_DWORD *)(a1 + 520) )
    return (unsigned int)(int)((double)v16 - (double)(v17 + *(_DWORD *)(a1 + 520) - *(_DWORD *)(a1 + 528)) / v6);
  return (unsigned int)v16;
}
