/*
 * XREFs of ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x180014F50
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x18013F4F8 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18013F68C (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_SetContentThumbnailRects(
        CMultitaskingViewFrameElement *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnail *a3)
{
  __int64 (__fastcall *v6)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD); // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v10)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD); // rax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-58h]
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  __m128i v15; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CMultitaskingViewFrameElement::_GetContentLocation(this, &v14, (char *)this + 48);
  v6 = *(__int64 (__fastcall **)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v6 == (char *)CDCompAbstractThumbnail::SetRect )
    v7 = CDCompAbstractThumbnail::SetRect(a2, &v14, 0LL, 0LL);
  else
    v7 = v6(a2, &v14, 0LL, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 762LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v15 = v14;
    v15.m128i_i32[1] = _mm_srli_si128(v14, 8).m128i_i32[1] - *((_DWORD *)this + 85);
    v10 = *(__int64 (__fastcall **)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL);
    v11 = (char *)v10 == (char *)CDCompAbstractThumbnail::SetRect
        ? CDCompAbstractThumbnail::SetRect(a3, &v15, 0LL, 0LL)
        : v10(a3, &v15, 0LL, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v12 = 767LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    (const char *)v8,
    v13);
  return v8;
}
