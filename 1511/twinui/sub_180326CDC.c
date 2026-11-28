/*
 * XREFs of sub_180326CDC @ 0x180326CDC
 * Callers:
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 *     sub_1803285D0 @ 0x1803285D0 (sub_1803285D0.c)
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 */

__int64 __fastcall sub_180326CDC(__int64 a1, float a2, float a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  DirectUI::TouchScrollViewer *v8; // rcx
  _QWORD *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm7_4
  float v15; // xmm6_4
  __int64 v16; // rdi
  float v17; // xmm2_4
  DirectUI::Element *v18; // rcx
  float v19; // xmm9_4
  unsigned int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // rdi
  bool v26; // cc
  __int64 v27; // rdi
  float v28; // xmm8_4
  float v29; // xmm6_4
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rdi
  int v33; // ecx
  int v34; // eax
  __m128i v35; // xmm1
  __m128i v36; // xmm0
  int v37; // eax
  __m128i v38; // xmm0
  int v39; // ecx
  int v40; // eax
  float v41; // xmm0_4
  float v42; // xmm0_4
  int v43; // r15d
  __int64 v44; // rdi
  float v45; // xmm6_4
  float v46; // xmm0_4
  DirectUI::TouchScrollViewer *v47; // rcx
  float v48; // xmm6_4
  __int64 v49; // rax
  unsigned __int8 (__fastcall *v50)(_QWORD); // rbx
  __m128i v51; // xmm7
  float v52; // xmm1_4
  float v53; // xmm0_4
  float v54; // xmm7_4
  __int64 *v55; // rax
  int v56; // xmm0_4
  __int64 v57; // rcx
  DirectUI::Element *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  _QWORD *v61; // rax
  __int64 v62; // rdi
  char v63; // al
  DirectUI::Element *v64; // rcx
  __int64 v66; // [rsp+88h] [rbp-80h] BYREF
  __int64 v67; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v68[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v71; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v72; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v73[8]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v74[7]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v75; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v76[8]; // [rsp+158h] [rbp+50h] BYREF

  v8 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
  v69 = a7;
  if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v8) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88));
  memset(v73, 0, sizeof(v73));
  v12 = (_QWORD *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v67);
  v13 = *(float *)(a1 + 24);
  v14 = 0.0;
  v73[1] = *v12;
  if ( v13 == 0.0 )
    v15 = 0.0;
  else
    v15 = 1.0 / v13;
  v16 = *(_QWORD *)(a1 + 88);
  LODWORD(v73[5]) = 0;
  v73[4] = LODWORD(v15);
  *((float *)&v73[5] + 1) = v15;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 32LL))(v16, v68);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88)) )
    v17 = (float)v68[0];
  else
    v17 = 0.0;
  v18 = *(DirectUI::Element **)(a1 + 104);
  LOBYTE(v73[7]) = 1;
  v19 = (float)v68[1] * 0.5;
  *(float *)&v73[6] = (float)(1.0 - v15) * v17;
  *((float *)&v73[6] + 1) = (float)(1.0 - v15) * v19;
  DirectUI::Element::FireEvent(v18, (struct DirectUI::Event *)v73, 1, 0);
  v20 = sub_1803285D0(a1);
  sub_180326850(v21, 1);
  if ( !*(_BYTE *)(a1 + 82)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 104LL))(*(_QWORD *)(a1 + 88)) )
  {
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
    LODWORD(v66) = (int)(float)(a2 + 0.5);
    HIDWORD(v66) = (int)(float)(a3 + 0.5);
    if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v23 + 392LL))(v23, &v66, &v70) >= 0 )
    {
      v24 = *(_QWORD *)(a1 + 88);
      LODWORD(v66) = -1;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 64LL))(v24);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 56LL))(v25, v70, 0LL, &v66) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 136LL))(
          *(_QWORD *)(a1 + 88),
          (unsigned int)v66);
    }
  }
  v26 = *(float *)(a1 + 24) >= 0.99900001;
  *(_BYTE *)(a1 + 81) = 0;
  if ( v26 )
  {
    v42 = *(float *)(a1 + 204) / *(float *)(a1 + 40);
    *(_BYTE *)(a1 + 80) = 0;
    *(float *)(a1 + 204) = -v42;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 88);
    v75 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 56LL))(v27, &v75);
    if ( *(float *)(a1 + 204) == 0.0 )
    {
      v28 = (float)((float)((float)(HIDWORD(v75) + DWORD1(v75)) * 0.5) - v19) * *(float *)(a1 + 40);
      v29 = v28 - floorf(v28);
      *(float *)(a1 + 204) = -(float)(v29 + (float)(v19 - floorf(v19)));
    }
    *(_BYTE *)(a1 + 80) = 1;
    sub_1802F02D0((__int64 *)(a1 + 72));
    if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
    {
      *(_BYTE *)(a1 + 81) = 1;
      v72 = 0LL;
      sub_18032867C(a1, v22, v30, v31, 1, a4, 0LL, 0LL, 0LL, 0LL, (__int64)&v71, (__int64)&v67, 0LL, (__int64)&v72, 0LL);
      v32 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
      (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v32 + 272LL))(v32, &v66, 0LL);
      v33 = v66;
      v34 = -(int)v66;
      v35 = _mm_cvtsi32_si128(v67);
      *(_OWORD *)(a1 + 4) = v72;
      *(_DWORD *)(a1 + 4) += v34;
      *(_DWORD *)(a1 + 12) += v34;
      v36 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 12));
      *(_DWORD *)(a1 + 4) = (int)(float)((float)*(int *)(a1 + 4) * *(float *)(a1 + 24));
      v37 = (int)(float)(_mm_cvtepi32_ps(v36).m128_f32[0] * *(float *)(a1 + 24));
      v38 = _mm_cvtsi32_si128(v71);
      *(_DWORD *)(a1 + 12) = v37;
      *(_DWORD *)(a1 + 4) += v33;
      *(_DWORD *)(a1 + 12) += v33;
      v39 = *(_DWORD *)(a1 + 12);
      v40 = (int)(float)(_mm_cvtepi32_ps(v35).m128_f32[0] * *(float *)(a1 + 24));
      v41 = _mm_cvtepi32_ps(v38).m128_f32[0] * *(float *)(a1 + 24);
      if ( *(int *)(a1 + 4) < 0 )
        v39 = v40;
      *(_DWORD *)(a1 + 12) = v39;
      v22 = (unsigned int)(int)v41;
      if ( v39 > (int)v22 )
      {
        v22 = (unsigned int)(v22 - v68[0]);
        *(_DWORD *)(a1 + 4) = v22;
      }
    }
  }
  v43 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a5 + 160LL))(a5, v22, v20);
  if ( v43 >= 0 && *(float *)(a1 + 24) < 0.99900001 )
  {
    v44 = *(_QWORD *)(a1 + 88);
    v75 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v44 + 56LL))(v44, &v75);
    v45 = (float)(HIDWORD(v75) + DWORD1(v75)) * 0.5;
    v46 = floorf(v45);
    v47 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
    *(float *)(a1 + 204) = *(float *)(a1 + 204) - (float)(v45 - v46);
    DirectUI::TouchScrollViewer::SetSnapPointCollectionX(v47, 0LL, 0);
  }
  v48 = 0.0;
  if ( v43 >= 0 )
  {
    v49 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v49 + 272LL))(v49, &v66, 0LL);
    v50 = *(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL);
    if ( *(float *)(a1 + 24) >= 0.99900001 )
    {
      if ( v50(*(_QWORD *)(a1 + 88)) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v67);
        v51 = _mm_cvtsi32_si128(v67);
        v52 = (float)((float)(v67 - v66) - a2) / *(float *)(a1 + 40);
        goto LABEL_33;
      }
      v53 = (float)(int)v66;
      v54 = (float)(a2 - (float)(int)v66) / *(float *)(a1 + 40);
    }
    else
    {
      if ( v50(*(_QWORD *)(a1 + 88)) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v67);
        v51 = _mm_cvtsi32_si128(v67);
        v52 = (float)((float)(v67 - v66) - a2) * *(float *)(a1 + 40);
LABEL_33:
        v14 = _mm_cvtepi32_ps(v51).m128_f32[0] - (float)(v52 + (float)(int)v66);
LABEL_36:
        v48 = a3;
        goto LABEL_37;
      }
      v53 = (float)(int)v66;
      v54 = (float)(a2 - (float)(int)v66) * *(float *)(a1 + 40);
    }
    v14 = v54 + v53;
    goto LABEL_36;
  }
LABEL_37:
  memset(v74, 0, sizeof(v74));
  v55 = (__int64 *)DirectUI::TouchScrollViewer::MapContentVisuals(&v67);
  v56 = *(_DWORD *)(a1 + 204);
  v57 = *v55;
  LODWORD(v74[5]) = 0;
  v74[1] = v57;
  v58 = *(DirectUI::Element **)(a1 + 104);
  v74[4] = __PAIR64__(LODWORD(v48), LODWORD(v14));
  HIDWORD(v74[5]) = v56;
  LOBYTE(v74[6]) = 1;
  DirectUI::Element::FireEvent(v58, (struct DirectUI::Event *)v74, 1, 0);
  if ( *(float *)(a1 + 24) >= 0.99900001 )
    *(_DWORD *)(a1 + 204) = 0;
  if ( v43 >= 0 )
  {
    LOBYTE(v59) = *(_BYTE *)(a1 + 81);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 176LL))(a5, v59);
    LOBYTE(v60) = 1;
    v43 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 168LL))(a5, v60);
    if ( v43 >= 0 )
    {
      v66 = 0LL;
      sub_180008184(&v66);
      (**(void (__fastcall ***)(__int64, void *, __int64 *))a5)(a5, &unk_1806B8140, &v66);
      if ( v66 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v66 + 128LL))(v66, a6, v69);
      sub_180008184(&v66);
    }
  }
  memset(v76, 0, sizeof(v76));
  v61 = (_QWORD *)DirectUI::TouchScrollViewer::ReleaseSnapshot(&v69);
  v62 = *(_QWORD *)(a1 + 88);
  v76[1] = *v61;
  *(_OWORD *)((char *)&v76[5] + 4) = xmmword_1806B8440;
  BYTE1(v76[5]) = 1;
  v76[4] = __PAIR64__(LODWORD(v48), LODWORD(v14));
  v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 104LL))(v62);
  v64 = *(DirectUI::Element **)(a1 + 104);
  LOBYTE(v76[5]) = v63 == 0;
  DirectUI::Element::FireEvent(v64, (struct DirectUI::Event *)v76, 1, 0);
  return (unsigned int)v43;
}
