/*
 * XREFs of sub_18031B1CC @ 0x18031B1CC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803095D8 @ 0x1803095D8 (sub_1803095D8.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_18031D054 @ 0x18031D054 (sub_18031D054.c)
 *     sub_18031F1D0 @ 0x18031F1D0 (sub_18031F1D0.c)
 *     sub_1803209C0 @ 0x1803209C0 (sub_1803209C0.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_18032660C @ 0x18032660C (sub_18032660C.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_18031B1CC(__int64 a1, unsigned __int8 a2, float a3, int a4, int a5, char a6, char a7)
{
  char v7; // xmm3_1
  float v8; // xmm6_4
  __int64 v11; // rax
  char v12; // al
  float v13; // xmm0_4
  __int64 v14; // rax
  _QWORD *v15; // rsi
  DirectUI::Element *v16; // rax
  struct DirectUI::Element *TopLevel; // rax
  float v18; // xmm1_4
  DirectUI::TouchScrollViewer *v19; // rax
  bool IsManualVisualSwapInProgress; // bl
  __int64 v21; // rcx
  char v22; // al
  float *v23; // rdx
  bool v24; // r15
  bool v25; // si
  char v26; // r13
  float v27; // xmm1_4
  float v28; // xmm1_4
  bool v29; // cf
  bool v30; // zf
  float v31; // xmm0_4
  __int64 v32; // rbx
  DirectUI::TouchScrollViewer *v33; // rax
  float v34; // xmm0_4
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  char v39; // [rsp+58h] [rbp-71h] BYREF
  bool v40; // [rsp+59h] [rbp-70h]
  int v41; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v42[2]; // [rsp+68h] [rbp-61h] BYREF
  MSG Msg; // [rsp+78h] [rbp-51h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-21h] BYREF

  v8 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1803209C0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), a2, a2, a4, SLOBYTE(a3), v7, a6, a7, a2);
  v11 = 2 * (*(int *)(a1 + 1016) + 20LL);
  byte_180761C24 = 1;
  sub_18032660C(*(_QWORD *)(a1 + 8 * v11) + 344LL);
  v30 = *(_BYTE *)(a1 + 1355) == a2;
  *(_BYTE *)(a1 + 1355) = a2;
  v40 = !v30;
  sub_18031F1D0(a1);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 556LL) & 2) == 0 && sub_18030546C(a1) )
  {
    sub_180326214(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
    if ( v12 || (v13 = *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 372LL), v39 = 0, v13 > 1.001) )
      v39 = 1;
    v42[0] = a1;
    v42[1] = &v39;
    v14 = sub_18030546C(a1);
    sub_1803095D8(v14 + 192, (__int64)v42);
  }
  v15 = *(_QWORD **)(a1 + 200);
  if ( v15 && *(_QWORD *)(a1 + 192) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v15 + 88LL))(*(_QWORD *)(a1 + 200), *v15, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 88LL))(
      *(_QWORD *)(a1 + 192),
      **(_QWORD **)(a1 + 192),
      0LL);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 96) + 48LL))(a1 + 96, &v41);
  v30 = *(_QWORD *)(a1 + 184) == 0LL;
  v44 = 0LL;
  if ( !v30 )
  {
    if ( sub_18030546C(a1) )
    {
      v16 = (DirectUI::Element *)sub_18030546C(a1);
      TopLevel = DirectUI::Element::GetTopLevel(v16);
      if ( (int)sub_180548668(TopLevel, &v44) >= 0 )
      {
        if ( a3 >= 0.0 )
        {
          v18 = (float)(v41 + v44 - DWORD2(v44));
          if ( a3 <= v18 )
            v8 = 0.0;
          else
            v8 = a3 - v18;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 80LL))(
          *(_QWORD *)(a1 + 184),
          (unsigned int)(int)v8);
      }
    }
  }
  v19 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v19);
  v21 = *(int *)(a1 + 1016) + 20LL;
  v39 = IsManualVisualSwapInProgress;
  sub_180326214(*(_QWORD *)(a1 + 16 * v21) + 344LL);
  v24 = 0;
  v25 = 0;
  v26 = v22;
  if ( IsManualVisualSwapInProgress )
  {
    v23 = *(float **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    v27 = v23[96];
    if ( v23[95] == v27 )
    {
      v28 = v27 + 0.25;
      v29 = v28 < v23[93];
      v30 = v28 == v23[93];
    }
    else
    {
      v31 = v23[93];
      v29 = v31 < 0.75;
      v30 = v31 == 0.75;
    }
    v24 = !v29 && !v30;
  }
  else if ( a2 )
  {
    if ( !v22 )
      goto LABEL_39;
    v32 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    v33 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
    if ( DirectUI::TouchScrollViewer::GetInertiaEndpointZoomLevel(v33, *(float *)(v32 + 368)) <= 0.99900001 )
      v34 = *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 384LL);
    else
      v34 = 1.0;
    v35 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    v25 = v34 == *(float *)(v35 + 368);
    if ( v34 == *(float *)(v35 + 376) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 352LL))(*(_QWORD *)(a1 + 240));
    IsManualVisualSwapInProgress = v39;
  }
  if ( !v26 || v25 )
    goto LABEL_39;
  if ( !IsManualVisualSwapInProgress )
  {
    v36 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( *(float *)(v36 + 376) == *(float *)(v36 + 368) )
      goto LABEL_40;
    goto LABEL_39;
  }
  if ( v24 )
LABEL_39:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 96LL))(a1 + 16, 2LL);
LABEL_40:
  if ( *(_BYTE *)(a1 + 1355) )
  {
    if ( !v40 )
      goto LABEL_45;
    LOBYTE(v23) = 1;
  }
  else
  {
    v23 = 0LL;
  }
  LOBYTE(v37) = sub_18031D054(a1, v23);
  sub_18033CBB4(a1 + 1024, v37);
LABEL_45:
  if ( *(_BYTE *)(a1 + 504) )
  {
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 0x1C070001u) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  byte_180761C24 = 0;
  return 0LL;
}
