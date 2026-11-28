/*
 * XREFs of sub_1800888E8 @ 0x1800888E8
 * Callers:
 *     sub_18008A360 @ 0x18008A360 (sub_18008A360.c)
 *     sub_18008A768 @ 0x18008A768 (sub_18008A768.c)
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 *     sub_18008B05C @ 0x18008B05C (sub_18008B05C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800888E8(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  __int64 *v5; // rsi
  __int64 v8; // rbp
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, int); // r15
  double v12; // xmm1_8
  double v13; // xmm3_8
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v19; // [rsp+60h] [rbp+18h]

  v19 = a3;
  v4 = 0;
  v5 = *(__int64 **)a1;
  v8 = *(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 8);
  while ( v5 != (__int64 *)v8 )
  {
    v10 = *v5;
    v11 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)*v5 + 72LL);
    if ( v11 == sub_180088270 )
    {
      v12 = (double)*(int *)(v10 + 64) / (double)*(int *)(v10 + 68) * *(double *)(v10 + 48);
      v13 = (double)(a3 - *(_DWORD *)(v10 + 32));
      if ( (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60) <= v12 )
        v12 = (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60);
      v14 = *(_DWORD *)(v10 + 56);
      v15 = v14;
      v16 = (int)(v12 * v13);
      if ( v16 < v14 )
        v15 = (int)(v12 * v13);
      if ( v15 <= *(_DWORD *)(v10 + 36) )
      {
        v14 = *(_DWORD *)(v10 + 36);
      }
      else if ( v16 < v14 )
      {
        v14 = (int)(v12 * v13);
      }
      v17 = v14 + *(_DWORD *)(v10 + 40);
    }
    else
    {
      v17 = v11(*v5, v19);
      a3 = v19;
    }
    if ( a4 > 0 && v17 >= a4 )
      v17 = a4;
    v4 += v17;
    v5 += 2;
  }
  if ( *(_QWORD *)(a1 + 8) > 1uLL )
    v4 += a2 * (*(_DWORD *)(a1 + 8) - 1);
  return v4;
}
