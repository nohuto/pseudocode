/*
 * XREFs of sub_180327528 @ 0x180327528
 * Callers:
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 *     sub_180336F98 @ 0x180336F98 (sub_180336F98.c)
 */

__int64 __fastcall sub_180327528(
        __int64 a1,
        float a2,
        float a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm6_4
  __int64 v15; // rdi
  float v16; // xmm1_4
  DirectUI::Element *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r14d
  int v21; // r13d
  int v22; // r12d
  struct DirectUI::Element *v23; // rsi
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rsi
  struct DirectUI::Element *v26; // rax
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  DirectUI::Element *v29; // rsi
  float v30; // xmm7_4
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 *v34; // r14
  __int64 v35; // rsi
  _QWORD *v36; // rbx
  __int64 v37; // rdi
  float v38; // xmm9_4
  __int64 v39; // rdx
  float v40; // xmm6_4
  float v41; // xmm6_4
  float v42; // xmm0_4
  __int64 v43; // rdi
  int v44; // eax
  int v45; // r8d
  int v46; // ecx
  __int64 v47; // rcx
  DirectUI::Element *v48; // rcx
  _QWORD *v49; // rsi
  __int64 v50; // rdx
  void (__fastcall **v51)(_QWORD *, void *, __int64 *); // rbx
  __int64 v52; // rdx
  DirectUI::Element *v53; // rcx
  __int64 v55; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v58[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+68h] [rbp-A0h]
  _QWORD *v60; // [rsp+70h] [rbp-98h]
  __int64 v61; // [rsp+78h] [rbp-90h]
  _QWORD v62[8]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v63[7]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v64; // [rsp+100h] [rbp-8h] BYREF
  __int128 v65; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v66[8]; // [rsp+128h] [rbp+20h] BYREF

  v57 = a6;
  v59 = a8;
  v61 = a7;
  v60 = a9;
  memset(v62, 0, sizeof(v62));
  v12 = (_QWORD *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v56);
  v13 = *(float *)(a1 + 24);
  v62[1] = *v12;
  if ( v13 == 0.0 )
    v14 = 0.0;
  else
    v14 = 1.0 / v13;
  v15 = *(_QWORD *)(a1 + 88);
  LODWORD(v62[5]) = 0;
  v62[4] = LODWORD(v14);
  *((float *)&v62[5] + 1) = v14;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 32LL))(v15, v58);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88)) )
    v16 = (float)v58[0];
  else
    v16 = 0.0;
  v17 = *(DirectUI::Element **)(a1 + 104);
  LOBYTE(v62[7]) = 1;
  *(float *)&v62[6] = (float)(1.0 - v14) * v16;
  *((float *)&v62[6] + 1) = (float)((float)v58[1] * 0.5) * (float)(1.0 - v14);
  DirectUI::Element::FireEvent(v17, (struct DirectUI::Event *)v62, 1, 0);
  v20 = 0;
  v21 = 0;
  v55 = 0LL;
  v22 = 0;
  LODWORD(v56) = 0;
  if ( *(float *)(a1 + 24) < 0.99900001 )
  {
    v21 = sub_180325A4C(a1, v18, v19, a4, a5, v57, &v55);
    if ( v21 >= 0 )
    {
      v23 = *(struct DirectUI::Element **)(a1 + 136);
      v24 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
      if ( DirectUI::Element::GetParent(v24) == v23 )
      {
        v25 = *(DirectUI::Element **)(a1 + 136);
        v26 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
        DirectUI::Element::Remove(v25, v26);
      }
      v27 = (_QWORD *)v59;
      v28 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 216LL);
      *v60 = v28;
      *v27 = v28;
    }
    v22 = HIDWORD(v55);
    v20 = v55;
    goto LABEL_42;
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88)) )
    {
      v29 = *(DirectUI::Element **)(a1 + 64);
      v30 = a2
          - (float)*(int *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 88) + 32LL))(
                             *(_QWORD *)(a1 + 88),
                             &v55);
      a2 = (float)(int)DirectUI::Element::GetWidth(v29) + v30;
    }
    v31 = *(_QWORD *)(a1 + 176);
    if ( v31 )
    {
      sub_1801489A4(a1 + 168);
LABEL_20:
      v33 = *(_QWORD *)(a1 + 88);
      LODWORD(v55) = -1;
      v34 = *(__int64 **)(a1 + 160);
      v65 = 0LL;
      v35 = *v34;
      v36 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 32LL))(v33, &v64);
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *, __int64 *))(v35 + 56))(v34, v31, *v36, &v65, &v55);
      if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
      {
        v37 = *(_QWORD *)(a1 + 88);
        v64 = 0LL;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v37 + 56LL))(v37, &v64);
        v38 = (float)(DWORD2(v64) - v64 - v58[0]);
        if ( v38 <= 0.0 )
          v38 = 0.0;
        v39 = (unsigned int)((DWORD2(v65) - (int)v65) >> 31);
        LODWORD(v39) = (DWORD2(v65) - (int)v65) % 2;
        v40 = (float)(v65 + (DWORD2(v65) - (int)v65) / 2);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 96LL))(
               *(_QWORD *)(a1 + 88),
               v39) )
        {
          a2 = (float)(int)DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 64)) - a2;
          v40 = (float)(DWORD2(v64) - v64) - v40;
        }
        v41 = v40
            - (float)(a2 - (float)(int)DirectUI::BaseScrollViewer::GetXOffset(*(DirectUI::BaseScrollViewer **)(a1 + 104)));
        if ( v41 <= 0.0 )
          v42 = 0.0;
        else
          v42 = v41;
        if ( v38 <= v42 )
        {
          v41 = v38;
        }
        else if ( v41 <= 0.0 )
        {
          v41 = 0.0;
        }
        *(float *)(a1 + 20) = v41;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88)) )
      {
        v43 = *(_QWORD *)(a1 + 88);
        v64 = 0LL;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v43 + 56LL))(v43, &v64);
        v44 = v58[0] + v64 - DWORD2(v64);
        v45 = v44 + v65;
        v46 = v44 + DWORD2(v65);
        LODWORD(v65) = v44 + v65;
        DWORD2(v65) += v44;
      }
      else
      {
        v46 = DWORD2(v65);
        v45 = v65;
      }
      v22 = (int)a3;
      v20 = v45 + (v46 - v45) / 2;
      if ( (_DWORD)v55 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 144LL))(
          *(_QWORD *)(a1 + 88),
          (unsigned int)v55);
      v21 = v56;
      goto LABEL_39;
    }
    v32 = *(_QWORD *)(a1 + 64);
    LODWORD(v56) = (int)a2;
    HIDWORD(v56) = (int)a3;
    LODWORD(v56) = sub_180336F98(v32, v56, &v55);
    v21 = v56;
    if ( (int)v56 >= 0 )
    {
      v31 = v55;
      goto LABEL_20;
    }
  }
LABEL_39:
  sub_180326850(a1, 1);
  memset(v63, 0, sizeof(v63));
  v47 = *(_QWORD *)DirectUI::TouchScrollViewer::MapContentVisuals(&v64);
  v63[5] = 0LL;
  v63[1] = v47;
  v48 = *(DirectUI::Element **)(a1 + 104);
  LOBYTE(v63[6]) = 0;
  *(float *)&v63[4] = (float)v20;
  *((float *)&v63[4] + 1) = (float)v22;
  DirectUI::Element::FireEvent(v48, (struct DirectUI::Event *)v63, 1, 0);
  v49 = (_QWORD *)v61;
  LOBYTE(v50) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 344LL))(v61, v50);
  v51 = (void (__fastcall **)(_QWORD *, void *, __int64 *))*v49;
  LOBYTE(v52) = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104));
  ((void (__fastcall *)(_QWORD *, __int64))v51[21])(v49, v52);
  v57 = 0LL;
  sub_180008184(&v57);
  (*(void (__fastcall **)(_QWORD *, void *, __int64 *))*v49)(v49, &unk_1806B8140, &v57);
  if ( v57 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v57 + 128LL))(v57, v59, v60);
  sub_180008184(&v57);
LABEL_42:
  memset(v66, 0, sizeof(v66));
  v66[1] = *(_QWORD *)DirectUI::TouchScrollViewer::ReleaseSnapshot(&v64);
  v53 = *(DirectUI::Element **)(a1 + 104);
  LOWORD(v66[5]) = 256;
  *(float *)&v66[4] = (float)v20;
  *((float *)&v66[4] + 1) = (float)v22;
  *(_OWORD *)((char *)&v66[5] + 4) = xmmword_1806B8440;
  DirectUI::Element::FireEvent(v53, (struct DirectUI::Event *)v66, 1, 0);
  return (unsigned int)v21;
}
