/*
 * XREFs of ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x180535880
 * Callers:
 *     ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180534C80 (-OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x180534CF0 (-OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x180534D80 (-OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1805347F4 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x180535A74 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 */

__int64 __fastcall AppResizeView::UpdateAppResizeData(__int64 a1, int *a2, char a3)
{
  int updated; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  char v10; // di
  int inited; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // eax
  int v18; // ecx
  int v19; // r9d
  char v20; // si
  __int64 v21; // rcx
  unsigned __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-50h] BYREF
  int v24; // [rsp+48h] [rbp-40h]
  _DWORD v25[6]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (a3 & 2) != 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56));
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 455LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)updated);
      return v7;
    }
  }
  v10 = 1;
  if ( (a3 & 1) == 0 )
  {
    v13 = *a2;
    v14 = *(_DWORD *)(a1 + 92);
    v15 = *(_DWORD *)(a1 + 100) - 1;
    if ( v15 < *a2 )
      v13 = *(_DWORD *)(a1 + 100) - 1;
    if ( v14 <= v13 )
    {
      v14 = *a2;
      if ( v15 < *a2 )
        v14 = *(_DWORD *)(a1 + 100) - 1;
    }
    v16 = a2[1];
    v17 = v16;
    v18 = *(_DWORD *)(a1 + 96);
    v19 = *(_DWORD *)(a1 + 104) - 1;
    if ( v19 < v16 )
      v17 = *(_DWORD *)(a1 + 104) - 1;
    if ( v18 <= v17 )
    {
      v18 = a2[1];
      if ( v19 < v16 )
        v18 = *(_DWORD *)(a1 + 104) - 1;
    }
    v22 = __PAIR64__(v18, v14);
    if ( (a3 & 4) != 0 )
    {
      v20 = 1;
    }
    else
    {
      v20 = 0;
      if ( v14 == *(_DWORD *)(a1 + 132) && v18 == *(_DWORD *)(a1 + 136) )
        return 0LL;
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), v25);
    v21 = *(_QWORD *)(a1 + 56);
    v24 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    (*(void (__fastcall **)(__int64, unsigned __int64 *, __m128i *))(*(_QWORD *)v21 + 24LL))(v21, &v22, &si128);
    if ( !v20 && si128.m128i_i32[0] == v25[0] && ((si128.m128i_i32[0] - 2) & 0xFFFFFFFD) != 0 )
      v10 = 0;
    updated = AppResizeView::UpdateDropFeedback(
                a1,
                v25[0],
                si128.m128i_u32[0],
                &v22,
                (v25[0] != si128.m128i_i32[0] ? 4 : 0) | (v10 != 0) | 2u);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 491LL;
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 132) = v22;
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56));
  inited = AppResizeView::InitAppResizeData((AppResizeView *)a1, (const struct Geometry::CPoint *)a2);
  v12 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CF,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)inited);
    return v12;
  }
  return 0LL;
}
