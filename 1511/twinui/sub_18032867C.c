/*
 * XREFs of sub_18032867C @ 0x18032867C
 * Callers:
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 *     sub_1803289C8 @ 0x1803289C8 (sub_1803289C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_180325530 @ 0x180325530 (sub_180325530.c)
 *     sub_180325FF0 @ 0x180325FF0 (sub_180325FF0.c)
 *     sub_1803285EC @ 0x1803285EC (sub_1803285EC.c)
 */

float *__fastcall sub_18032867C(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        char a5,
        int a6,
        float *a7,
        float *a8,
        float *a9,
        float *a10,
        _QWORD *a11,
        _QWORD *a12,
        float *a13,
        int *a14,
        float *a15)
{
  float v16; // xmm7_4
  float v18; // xmm11_4
  float v19; // xmm0_4
  __int64 v20; // rbx
  float v21; // xmm9_4
  float v22; // xmm10_4
  float XOffset; // xmm9_4
  __int64 v24; // rdi
  float v25; // xmm1_4
  float v26; // xmm0_4
  int v27; // edi
  float v28; // xmm12_4
  float v29; // xmm2_4
  int *v30; // rdx
  int v31; // eax
  int v32; // ecx
  float *result; // rax
  float v34; // xmm7_4
  float v35; // xmm8_4
  float v36; // xmm8_4
  float v37; // [rsp+28h] [rbp-99h] BYREF
  int v38; // [rsp+2Ch] [rbp-95h] BYREF
  int v39; // [rsp+30h] [rbp-91h] BYREF
  float v40; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v41; // [rsp+38h] [rbp-89h] BYREF
  __int64 v42; // [rsp+40h] [rbp-81h] BYREF
  int v43; // [rsp+48h] [rbp-79h] BYREF
  __int128 v44[7]; // [rsp+50h] [rbp-71h] BYREF
  float v45; // [rsp+E8h] [rbp+27h] BYREF
  float v46; // [rsp+F0h] [rbp+2Fh] BYREF

  v46 = a2;
  v16 = a2;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), v44);
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v43);
  sub_1803285EC(a1, a4, &v45, &v37);
  sub_180325FF0(a1, (int *)&v42, a4);
  if ( (*(_BYTE *)(a1 + 212) & 2) != 0 || !*(_BYTE *)(a1 + 82) )
  {
    XOffset = (float)(int)DirectUI::BaseScrollViewer::GetXOffset(*(DirectUI::BaseScrollViewer **)(a1 + 104));
    if ( (*(_BYTE *)(a1 + 212) & 2) == 0 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v24 + 272LL))(v24, &v39, &v38);
      *(float *)&v41 = (float)v39;
      v40 = (float)(a6 - v38);
      v16 = sub_180325530(&v46, (__int64)&v41, (__int64)&v40);
      if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
      {
        XOffset = *(float *)(a1 + 20);
      }
      else if ( a5 )
      {
        XOffset = *(float *)(a1 + 208);
      }
    }
    v20 = v42;
    v18 = v45;
    v25 = (float)(v16 - XOffset) / (float)v43;
    v21 = v25 * v45;
    v22 = (float)(int)v42 * v25;
  }
  else
  {
    v18 = v45;
    v19 = floorf((float)(v45 * 0.5) + 0.5);
    v20 = v42;
    v21 = (float)(int)v19;
    v22 = (float)(int)floorf((float)((float)(int)v42 * 0.5) + 0.5);
  }
  v26 = floorf((float)(v37 * 0.5) + 0.5);
  v27 = HIDWORD(v42);
  v28 = (float)(int)v26;
  v29 = (float)(int)floorf((float)((float)SHIDWORD(v42) * 0.5) + 0.5);
  if ( a7 )
    *a7 = v22;
  if ( a9 )
    *a9 = v21;
  if ( a8 )
    *a8 = v29;
  if ( a10 )
    *a10 = v28;
  if ( a11 )
    *a11 = *(_QWORD *)&v44[0];
  if ( a12 )
    *a12 = v20;
  if ( a13 )
    *a13 = v18;
  v30 = a14;
  if ( a14 )
  {
    v31 = (int)(float)(v16 - v22);
    v32 = (int)(float)(a3 - v29);
    *a14 = v31;
    v30[2] = v20 + v31;
    v30[1] = v32;
    v30[3] = v32 + v27;
  }
  result = a15;
  if ( a15 )
  {
    v34 = v16 - v21;
    v35 = a3 - v28;
    *a15 = v34;
    result[1] = v35;
    v36 = v35 + v37;
    result[2] = v34 + v18;
    result[3] = v36;
  }
  return result;
}
