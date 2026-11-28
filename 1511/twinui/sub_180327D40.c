/*
 * XREFs of sub_180327D40 @ 0x180327D40
 * Callers:
 *     sub_18031C06C @ 0x18031C06C (sub_18031C06C.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 *     sub_18031CA34 @ 0x18031CA34 (sub_18031CA34.c)
 *     sub_1803206F8 @ 0x1803206F8 (sub_1803206F8.c)
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 *     sub_180328508 @ 0x180328508 (sub_180328508.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 *     sub_180328AD0 @ 0x180328AD0 (sub_180328AD0.c)
 */

__int64 __fastcall sub_180327D40(__int64 a1, int a2, float a3, float a4, float a5, int a6)
{
  char v8; // al
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  float v12; // xmm7_4
  unsigned int v13; // esi
  bool v14; // zf
  __int64 v15; // rdi
  float v16; // xmm1_4
  float v17; // xmm0_4
  int v18; // r12d
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // eax
  int v24; // r13d
  float v25; // xmm0_4
  __int64 v26; // rdi
  int v27; // r15d
  __int64 v28; // rdi
  float v29; // xmm8_4
  int v30; // r15d
  int v31; // eax
  float v32; // xmm6_4
  float v33; // xmm2_4
  float v36[2]; // [rsp+88h] [rbp-59h] BYREF
  float v37; // [rsp+90h] [rbp-51h]
  int v38; // [rsp+94h] [rbp-4Dh]
  int v39; // [rsp+98h] [rbp-49h] BYREF
  int v40; // [rsp+9Ch] [rbp-45h]
  int v41; // [rsp+A0h] [rbp-41h]
  float v42; // [rsp+A4h] [rbp-3Dh] BYREF
  int v43; // [rsp+A8h] [rbp-39h] BYREF
  int v44; // [rsp+ACh] [rbp-35h] BYREF
  int v45; // [rsp+B0h] [rbp-31h] BYREF
  int v46[16]; // [rsp+B8h] [rbp-29h] BYREF
  int v47; // [rsp+138h] [rbp+57h] BYREF
  float v48; // [rsp+148h] [rbp+67h] BYREF
  float v49; // [rsp+150h] [rbp+6Fh] BYREF

  v49 = a4;
  v48 = a3;
  if ( (*(_BYTE *)(a1 + 212) & 1) != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88));
    v12 = a5;
    v13 = 0;
    if ( !v8 || a5 != 1.0 )
    {
      v38 = 0;
      v37 = 0.0;
      v36[1] = 0.0;
      v36[0] = 0.0;
      sub_18032867C(
        a1,
        v9,
        v10,
        v11,
        0,
        a2,
        0LL,
        0LL,
        (__int64)&v47,
        (__int64)&a6,
        (__int64)v46,
        0LL,
        (__int64)&v42,
        0LL,
        (__int64)v36);
      v14 = (*(_BYTE *)(a1 + 212) & 2) == 0;
      v39 = 0;
      if ( !v14 )
        return (unsigned int)sub_180328AD0(a1, (unsigned int)v36, 0, (unsigned int)&v48, (__int64)&v49);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v15 + 272LL))(v15, &v47, &a6);
      if ( v12 == 1.0 || (v16 = *(float *)(a1 + 40), v16 == 0.0) )
        v17 = *(float *)(a1 + 40);
      else
        v17 = 1.0 / v16;
      v18 = (int)(float)((float)v47 * (float)(1.0 - v17));
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 384LL))(v19);
      v21 = *(_QWORD *)(a1 + 88);
      v41 = (int)(float)((float)v20 - (float)((float)a6 * (float)(1.0 - v17)));
      v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 64LL))(v21);
      v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 384LL))(v22);
      v24 = v23 - (int)(float)((float)(1.0 - *(float *)(a1 + 32)) * (float)a6);
      (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v45);
      v25 = ceilf(
              (float)((float)((float)((float)a6 / *(float *)(a1 + 40)) * (float)(1.0 - *(float *)(a1 + 40))) + (float)v45)
            * *(float *)(a1 + 40));
      v26 = *(_QWORD *)(a1 + 88);
      v27 = 0;
      v40 = (int)v25;
      v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 64LL))(v26);
      if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v28 + 280LL))(v28, &v44, &v43) >= 0 )
      {
        v29 = *(float *)(a1 + 32);
        v30 = (int)floorf((float)((float)v44 / v29) + 0.5);
        if ( v29 == 1.0 )
        {
          v31 = 0;
        }
        else
        {
          v32 = (float)v47;
          v31 = (int)(float)(floorf((float)((float)v47 / v29) + 0.5) - v32);
        }
        v27 = v30 - v31 - v43;
      }
      if ( v40 >= v27 + v24 || (float)v18 > v36[0] || v12 == 1.0 && (float)(v42 * 0.5) > (float)(v48 - (float)v18) )
      {
        v36[0] = (float)v18;
        v37 = (float)v18 + v42;
      }
      else if ( (float)v46[0] > (float)(v37 - v36[0]) )
      {
        v33 = (float)v41;
        if ( v37 > (float)v41 || v12 == 1.0 && (float)(v42 * 0.5) > (float)(v33 - v48) )
        {
          v37 = (float)v41;
          v39 = v27;
          v36[0] = v33 - v42;
        }
      }
      if ( (*(_BYTE *)(a1 + 212) & 2) == 0 )
      {
        if ( !DirectUI::TouchScrollViewer::CanPerformManualVisualSwap(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
          return v13;
        return (unsigned int)sub_180328AD0(a1, (unsigned int)v36, (unsigned int)&v39, 0, 0LL);
      }
      else
      {
        return (unsigned int)sub_180328AD0(a1, (unsigned int)v36, 0, (unsigned int)&v48, (__int64)&v49);
      }
    }
  }
  return 0LL;
}
