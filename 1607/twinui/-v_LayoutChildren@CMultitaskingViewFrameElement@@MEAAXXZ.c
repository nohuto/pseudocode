/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x18013F0E0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18013F68C (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F740 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::v_LayoutChildren(CMultitaskingViewFrameElement *this)
{
  __int64 v2; // rcx
  __int32 v3; // edx
  __int64 (__fastcall *v4)(__int64, int *, int, __int64); // rax
  void (*v5)(void); // rax
  int v6; // ecx
  int v7; // eax
  struct tagPOINT *v8; // rcx
  void (__fastcall *v9)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  __int64 v10; // rcx
  struct tagPOINT *v11; // rcx
  void (__fastcall *v12)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  __m128i v13; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v15; // [rsp+50h] [rbp-30h] BYREF
  __m128i v16; // [rsp+60h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 13);
    v13.m128i_i32[0] = *((_DWORD *)this + 12);
    v13.m128i_i32[2] = v13.m128i_i32[0] + 1;
    v13.m128i_i32[1] = v3;
    v13.m128i_i32[3] = v3 + 1;
    v4 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v2 + 24LL);
    if ( v4 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v2, v13.m128i_i32, 0, 0LL);
    else
      v4(v2, v13.m128i_i32, 0, 0LL);
  }
  v5 = *(void (**)(void))(*((_QWORD *)this + 26) + 48LL);
  if ( (char *)v5 == (char *)CMultitaskingViewFrameElement::RefreshBackground )
    CMultitaskingViewFrameElement::RefreshBackground((CMultitaskingViewFrameElement *)((char *)this + 208));
  else
    v5();
  v6 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v7 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v14[0] = 0;
  v14[1] = 0;
  v14[2] = v6;
  v8 = (struct tagPOINT *)*((_QWORD *)this + 34);
  v14[3] = v7;
  if ( v8 )
  {
    v9 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v8 + 104LL);
    if ( v9 == CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v8, (const struct Geometry::CRect *)v14);
    else
      v9(v8, (const struct Geometry::CRect *)v14);
  }
  CMultitaskingViewFrameElement::_GetContentLocation(this, &v16, v14);
  v10 = *((_QWORD *)this + 33);
  v15 = v16;
  if ( v10 )
  {
    v13 = v16;
    v13.m128i_i32[1] = _mm_srli_si128(v16, 8).m128i_i32[1] - *((_DWORD *)this + 89);
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 104LL))(v10, &v13);
    v15.m128i_i32[3] = v13.m128i_i32[1] - *((_DWORD *)this + 90);
  }
  v11 = (struct tagPOINT *)*((_QWORD *)this + 32);
  if ( v11 )
  {
    v12 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v11 + 104LL);
    if ( v12 == CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v11, (const struct Geometry::CRect *)&v15);
    else
      v12(v11, (const struct Geometry::CRect *)&v15);
  }
}
