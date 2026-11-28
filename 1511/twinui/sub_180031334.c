/*
 * XREFs of sub_180031334 @ 0x180031334
 * Callers:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 * Callees:
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_18007CF30 @ 0x18007CF30 (sub_18007CF30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180031334(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  int v8; // r15d
  __int64 (__fastcall *v9)(_DWORD, int, int, _DWORD, __int64); // rsi
  int v10; // eax
  int v11; // edx
  int v13; // edi
  int v14; // r14d
  char v15; // si
  int v16; // r13d
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h] BYREF
  double v21[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 440);
  v8 = a1;
  v9 = *(__int64 (__fastcall **)(_DWORD, int, int, _DWORD, __int64))(*(_QWORD *)v5 + 72LL);
  if ( v9 == sub_18007CF30 )
    v10 = sub_18007CF30(v5, a2, a3, (unsigned int)&v22, (__int64)&v19);
  else
    v10 = v9(v5, a2, a3, &v22, (__int64)&v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0;
    v14 = *(_DWORD *)(v22 + 8);
    v15 = 1;
    v16 = *(_DWORD *)(v22 + 12);
    v20 = 0LL;
    *(_OWORD *)v21 = 0LL;
    v17 = a3 - 1;
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        v13 = 1;
        *(double *)&v20 = *(float *)(v22 + 24);
        v21[0] = *(float *)(v22 + 20);
      }
    }
    else
    {
      v13 = 2;
      *(double *)&v20 = *(float *)(v22 + 28);
      *((double *)&v20 + 1) = *(float *)(v22 + 32);
      v21[0] = *(float *)(v22 + 20);
      v21[1] = *(float *)(v22 + 24);
    }
    v18 = a5;
    if ( (*(_BYTE *)(v22 + 16) & 2) != 0 )
      v11 = sub_180076790(v8, 0, 0, 0, a4, a5, (__int64)&v20, v13, 0);
    else
      v15 = 0;
    if ( v11 >= 0 )
      return (unsigned int)sub_180076790(v8, v14, v16, v19, a4, v18, (__int64)v21, v13, v15);
  }
  return (unsigned int)v11;
}
