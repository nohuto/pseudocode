/*
 * XREFs of sub_180328AD0 @ 0x180328AD0
 * Callers:
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 *     sub_1803289C8 @ 0x1803289C8 (sub_1803289C8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180163EB8 @ 0x180163EB8 (sub_180163EB8.c)
 *     sub_180325FF0 @ 0x180325FF0 (sub_180325FF0.c)
 */

__int64 __fastcall sub_180328AD0(__int64 a1, float *a2, int *a3, float *a4, float *a5)
{
  float *v5; // rdi
  unsigned int v10; // r14d
  float v11; // xmm6_4
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm6_4
  int v15; // eax
  bool v16; // zf
  __int64 *updated; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  DirectUI::Element *v21; // rcx
  __int64 v22; // rdx
  int v24; // [rsp+58h] [rbp-79h] BYREF
  __int64 v25; // [rsp+60h] [rbp-71h] BYREF
  int v26; // [rsp+68h] [rbp-69h] BYREF
  _BYTE v27[8]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v28; // [rsp+78h] [rbp-59h]
  int v29; // [rsp+90h] [rbp-41h]
  int v30; // [rsp+94h] [rbp-3Dh]
  int v31; // [rsp+98h] [rbp-39h]
  struct tagRECT v32; // [rsp+A8h] [rbp-29h] BYREF

  v5 = a5;
  v25 = (__int64)a5;
  v10 = 0;
  sub_180325FF0(a1, &v26, 1.0);
  if ( (float)fabs((float)((float)v26 - (float)(a2[2] - *a2))) >= 1.0 )
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 40);
  else
    *(_DWORD *)(a1 + 36) = 1065353216;
  v11 = 0.0;
  if ( (*(_BYTE *)(a1 + 212) & 2) == 0 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
    (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v12 + 272LL))(v12, &v24, 0LL);
    v13 = (float)v24;
    if ( *(float *)(a1 + 36) == 1.0 )
      v14 = (float)(*a2 - v13) / *(float *)(a1 + 40);
    else
      v14 = (float)(*a2 - v13) * *(float *)(a1 + 40);
    v11 = v14 + v13;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88));
    v5 = (float *)v25;
  }
  *(_OWORD *)(a1 + 184) = *(_OWORD *)a2;
  if ( a3 )
    v15 = *a3;
  else
    v15 = 0;
  v16 = (*(_BYTE *)(a1 + 212) & 2) == 0;
  *(_DWORD *)(a1 + 200) = v15;
  *(float *)(a1 + 20) = v11;
  *(_BYTE *)(a1 + 217) = 1;
  *(_BYTE *)(a1 + 80) = 0;
  if ( v16 )
  {
    if ( DirectUI::TouchScrollViewer::CanPerformManualVisualSwap(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
      DirectUI::TouchScrollViewer::ZoomToRectManualVisualSwap(
        *(DirectUI::TouchScrollViewer **)(a1 + 104),
        *(float *)(a1 + 184),
        *(float *)(a1 + 188),
        *(float *)(a1 + 192),
        *(float *)(a1 + 196),
        (const int *)(a1 + 200),
        *(float *)(a1 + 20),
        0.0,
        *(float *)(a1 + 36),
        *(_BYTE *)(a1 + 217));
  }
  else
  {
    sub_180163EB8(a2, &v32.left);
    DirectUI::TouchScrollViewer::PrepareManualSwapDeferredZoomToRect(
      *(DirectUI::TouchScrollViewer **)(a1 + 104),
      &v32,
      0LL,
      0LL,
      a4,
      v5,
      *(float *)(a1 + 36));
    v28 = 0LL;
    updated = (__int64 *)DirectUI::TouchScrollViewer::UpdateContentSize(&v25);
    v18 = *(_QWORD *)(a1 + 88);
    v28 = *updated;
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18);
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 384LL))(v19);
    v21 = *(DirectUI::Element **)(a1 + 104);
    v30 = v20;
    v31 = 0;
    v29 = 17;
    DirectUI::Element::FireEvent(v21, (struct DirectUI::Event *)v27, 1, 0);
    LOBYTE(v22) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 112LL))(*(_QWORD *)(a1 + 88), v22);
    return (unsigned int)DirectUI::TouchScrollViewer::ExecuteManualSwapDeferredZoomToRect(
                           *(DirectUI::TouchScrollViewer **)(a1 + 104),
                           1);
  }
  return v10;
}
