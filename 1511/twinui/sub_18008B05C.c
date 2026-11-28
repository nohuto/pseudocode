/*
 * XREFs of sub_18008B05C @ 0x18008B05C
 * Callers:
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 * Callees:
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     sub_18008A360 @ 0x18008A360 (sub_18008A360.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sqrt @ 0x18015A822 (sqrt.c)
 */

__int64 __fastcall sub_18008B05C(_DWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 *a4, int *a5)
{
  int *v5; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rbx
  int v16; // ebp
  int v17; // eax
  unsigned int v18; // edi
  double v20; // xmm6_8
  int v21; // eax
  double v22; // xmm0_8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // ebp
  __int64 v29; // rdx
  void *retaddr; // [rsp+78h] [rbp+0h]
  int v31; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v9 = sub_18008A360(a1, a2, (__int64)a3);
  v12 = a1[14] == 1;
  v13 = v9;
  v14 = *(_QWORD *)(a2 + 8);
  v15 = v9;
  v16 = 0;
  v31 = 0;
  if ( !v12 )
  {
    if ( !a1[14] )
      goto LABEL_3;
    goto LABEL_6;
  }
  v20 = (double)(int)(a1[29]
                    + a1[38]
                    + a1[39]
                    + a1[42]
                    + a1[43]
                    + sub_18008B330(a1 + 18, (unsigned int)a1[129], v10, v11));
  v21 = sub_1800888E8(a2, a1[12], (int)v20, 0);
  v22 = sqrt((double)v21 / v20 / ((double)(a1[132] - a1[130]) / (double)(a1[133] - a1[131]))) + 0.5;
  v23 = 0LL;
  if ( v22 >= 9.223372036854776e18 )
  {
    v22 = v22 - 9.223372036854776e18;
    if ( v22 < 9.223372036854776e18 )
      v23 = 0x8000000000000000uLL;
  }
  v24 = v13 + 1;
  v25 = v23 + (unsigned int)(int)v22;
  v26 = v13 + 1;
  if ( v25 > v13 + 1 )
    v26 = v25;
  if ( v26 >= v14 )
  {
    v24 = v14;
  }
  else if ( v25 > v24 )
  {
    v24 = v25;
  }
  v15 = v24;
  if ( v24 <= v13 )
  {
LABEL_18:
    if ( v15 == v13 )
    {
      if ( v24 < v14 )
      {
        v15 = v24;
LABEL_3:
        while ( 1 )
        {
          v17 = sub_18008AD24(a1, (int **)a2, ++v15, a3, &v31);
          v18 = v17;
          if ( v17 < 0 )
            break;
          v16 = v31;
          if ( v15 >= v14 || v31 <= a1[132] - a1[130] )
            goto LABEL_6;
        }
        v29 = 415LL;
        goto LABEL_29;
      }
      v17 = sub_18008AD24(a1, (int **)a2, v14, a3, &v31);
      v18 = v17;
      if ( v17 < 0 )
      {
        v29 = 401LL;
LABEL_29:
        sub_1800E45D0(retaddr, v29, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v17);
        return v18;
      }
      v16 = v31;
    }
LABEL_6:
    *a5 = v16;
    *v32 = v15;
    return 0LL;
  }
  while ( 1 )
  {
    v27 = sub_18008AD24(a1, (int **)a2, v15, a3, &v31);
    v28 = v27;
    if ( v27 < 0 )
      break;
    v16 = v31;
    if ( v31 > a1[132] - a1[130] && --v15 > v13 )
      continue;
    goto LABEL_18;
  }
  sub_1800E45D0(retaddr, 375LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v27);
  return v28;
}
