/*
 * XREFs of sub_18008AD24 @ 0x18008AD24
 * Callers:
 *     sub_18008B05C @ 0x18008B05C (sub_18008B05C.c)
 * Callees:
 *     sub_180088270 @ 0x180088270 (sub_180088270.c)
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     sub_18008A238 @ 0x18008A238 (sub_18008A238.c)
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011FDB4 @ 0x18011FDB4 (sub_18011FDB4.c)
 *     sub_18011FE78 @ 0x18011FE78 (sub_18011FE78.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_1801202D0 @ 0x1801202D0 (sub_1801202D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008AD24(_DWORD *a1, int **a2, unsigned __int64 a3, _QWORD *a4, int *a5)
{
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ebx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // eax
  int v20; // eax
  int *v21; // rbx
  unsigned __int64 v22; // r15
  int v23; // esi
  unsigned __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rdi
  int v29; // eax
  int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rdi
  double v33; // xmm1_8
  double v34; // xmm3_8
  int v35; // ecx
  int v36; // eax
  int v37; // edx
  int v38; // eax
  int v39; // eax
  unsigned __int64 v41; // [rsp+28h] [rbp-48h]
  __int64 (__fastcall *v42)(__int64, int); // [rsp+30h] [rbp-40h]
  __int64 (__fastcall *v43)(__int64, int); // [rsp+30h] [rbp-40h]
  __int64 (__fastcall *v44)(__int64, int); // [rsp+30h] [rbp-40h]
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int128 v46; // [rsp+40h] [rbp-30h] BYREF
  __int128 v47; // [rsp+50h] [rbp-20h]
  __int128 v48; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  int v50; // [rsp+B0h] [rbp+40h]

  *a5 = 0;
  sub_18011FE78(a4);
  v11 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      v46 = 0uLL;
      v47 = 0uLL;
      LODWORD(v48) = a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + sub_18008B330(a1 + 18, (unsigned int)a1[129], v9, v10);
      v13 = sub_18008A238(a1, a3, v12);
      v14 = a4[1];
      v15 = 0;
      DWORD1(v48) = v13;
      DWORD2(v48) = a1[12];
      if ( v14 != a4[3] || (v15 = sub_18011FDB4(a4, v14 + 1), v15 >= 0) )
      {
        ++a4[1];
        v16 = (_OWORD *)(48LL * a4[1] + *a4 - 48LL);
        if ( v16 )
        {
          v17 = v47;
          *v16 = v46;
          v18 = v48;
          v16[1] = v17;
          v16[2] = v18;
        }
      }
      sub_180120238(&v46);
      if ( v15 < 0 )
        break;
      if ( ++v11 >= a3 )
        goto LABEL_8;
    }
    sub_1800E45D0(retaddr, 441LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v15);
    return (unsigned int)v15;
  }
  else
  {
LABEL_8:
    v19 = sub_18008B330(a1 + 18, (unsigned int)a1[129], v9, v10);
    v20 = sub_1800888E8((__int64)a2, a1[12], a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + v19, 0);
    v21 = *a2;
    v22 = 0LL;
    v23 = 0;
    v50 = v20 / (int)a3;
    v45 = (__int64)&(*a2)[4 * (_QWORD)a2[1]];
    if ( *a2 == (int *)v45 )
    {
      return 0LL;
    }
    else
    {
      v24 = a3 - 1;
      v25 = 0LL;
      v41 = a3 - 1;
      while ( 1 )
      {
        if ( v22 < v24 )
        {
          v26 = *(_QWORD *)v21;
          v42 = *(__int64 (__fastcall **)(__int64, int))(**(_QWORD **)v21 + 72LL);
          v27 = v42 == sub_180088270 ? sub_180088270(v26, v21[2]) : v42(v26, v21[2]);
          if ( v23 + v27 / 2 > v50
            || ((v28 = *(_QWORD *)v21,
                 v43 = *(__int64 (__fastcall **)(__int64, int))(**(_QWORD **)v21 + 72LL),
                 v43 != sub_180088270)
              ? (v29 = v43(v28, v21[2]))
              : (v29 = sub_180088270(v28, v21[2])),
                v23 + v29 > a1[132] - a1[130]) )
          {
            ++v22;
            v25 += 48LL;
            v23 = 0;
          }
        }
        v30 = sub_1801202D0(v25 + *a4, v21);
        v31 = v30;
        if ( v30 < 0 )
          break;
        v32 = *(_QWORD *)v21;
        v44 = *(__int64 (__fastcall **)(__int64, int))(**(_QWORD **)v21 + 72LL);
        if ( v44 == sub_180088270 )
        {
          v33 = (double)*(int *)(v32 + 64) / (double)*(int *)(v32 + 68) * *(double *)(v32 + 48);
          v34 = (double)(v21[2] - *(_DWORD *)(v32 + 32));
          if ( (double)*(int *)(v32 + 56) / (double)*(int *)(v32 + 60) <= v33 )
            v33 = (double)*(int *)(v32 + 56) / (double)*(int *)(v32 + 60);
          v35 = *(_DWORD *)(v32 + 56);
          v36 = v35;
          v37 = (int)(v33 * v34);
          if ( v37 < v35 )
            v36 = (int)(v33 * v34);
          if ( v36 <= *(_DWORD *)(v32 + 36) )
          {
            v35 = *(_DWORD *)(v32 + 36);
          }
          else if ( v37 < v35 )
          {
            v35 = (int)(v33 * v34);
          }
          v38 = v35 + *(_DWORD *)(v32 + 40);
        }
        else
        {
          v38 = v44(v32, v21[2]);
        }
        v23 += v38;
        v39 = *a5;
        if ( v23 > *a5 )
          v39 = v23;
        *a5 = v39;
        v24 = v41;
        if ( v23 + a1[12] >= v50 )
        {
          if ( v22 < v41 )
          {
            ++v22;
            v25 += 48LL;
            v23 = 0;
          }
        }
        else
        {
          v23 += a1[12];
        }
        v21 += 4;
        if ( v21 == (int *)v45 )
          return 0LL;
      }
      sub_1800E45D0(retaddr, 473LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v30);
      return v31;
    }
  }
}
