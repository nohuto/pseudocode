/*
 * XREFs of ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x180141E40 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024270 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA3D0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x180141C50 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x180144500 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::_UpdateViewport(CScrollViewer *this)
{
  double ViewportPercent; // xmm0_8
  CScrollViewer *v2; // rdi
  __int64 v3; // rax
  CScrollViewer *v5; // rcx
  double (__fastcall *v6)(CScrollViewer *__hidden); // rax
  __int64 v7; // rcx
  DOUBLE v8; // xmm6_8
  int *(__fastcall *v9)(__int64, int *); // rax
  __int64 v10; // rax
  void ****(__fastcall *v11)(__int64, void ****); // rax
  void ****AnimationCoordinator; // rax
  int v13; // eax
  char v14; // si
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, __int64, unsigned int, __int64); // rax
  void ****(__fastcall *v17)(__int64, void ****); // rax
  void ****v18; // rax
  int v19; // eax
  char v20; // si
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, int *, int, __int64); // rax
  double (__fastcall *v23)(CScrollViewer *__hidden); // rax
  int v24; // [rsp+30h] [rbp-50h] BYREF
  void ***v25; // [rsp+38h] [rbp-48h] BYREF
  __m128i v26; // [rsp+40h] [rbp-40h] BYREF
  __m128i v27; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LODWORD(v25) = 0;
  v2 = (CScrollViewer *)((char *)this + 200);
  v3 = *((_QWORD *)this + 25);
  v5 = (CScrollViewer *)((char *)this + 200);
  v6 = *(double (__fastcall **)(CScrollViewer *__hidden))(v3 + 56);
  if ( v6 == CScrollViewer::GetViewportPercent )
    ViewportPercent = CScrollViewer::GetViewportPercent(v5);
  else
    v6(v5);
  v7 = *((_QWORD *)this + 30);
  v8 = ViewportPercent;
  v9 = *(int *(__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL);
  if ( (char *)v9 == (char *)CSwitchItemGrid::GetVisibleRect )
  {
    CSwitchItemGrid::GetVisibleRect(v7, &v27);
  }
  else if ( v9 == CVirtualDesktopContainerElement::GetVisibleRect )
  {
    CVirtualDesktopContainerElement::GetVisibleRect(v7, v27.m128i_i32);
  }
  else
  {
    v9(v7, v27.m128i_i32);
  }
  v10 = *(_QWORD *)this;
  LOBYTE(v24) = 1;
  v11 = *(void ****(__fastcall **)(__int64, void ****))(v10 + 384);
  if ( v11 == CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator((__int64)this, &v25);
  else
    AnimationCoordinator = v11((__int64)this, &v25);
  v13 = ((__int64 (__fastcall *)(void ***, __int64, CScrollViewer *, __m128i *, int *))(**AnimationCoordinator)[8])(
          *AnimationCoordinator,
          2LL,
          this,
          &v27,
          &v24);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  if ( (_BYTE)v24 )
  {
LABEL_9:
    v14 = 1;
    goto LABEL_10;
  }
  v14 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v25);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 28);
    v16 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, __int64))(*(_QWORD *)v15 + 40LL);
    if ( v16 == CDCompAbstractThumbnail::SetClip )
      CDCompAbstractThumbnail::SetClip(v15, (__int64)&v27, 0, 0LL);
    else
      v16(v15, (__int64)&v27, 0, 0LL);
  }
  if ( *((_QWORD *)this + 29) )
  {
    ViewportPercent = *(double *)v27.m128i_i64;
    v26 = v27;
    v26.m128i_i32[0] = _mm_cvtsi128_si32(v27) - *((_DWORD *)this + 66);
    v26.m128i_i32[1] = v27.m128i_i32[1] - *((_DWORD *)this + 68);
    v26.m128i_i32[2] = *((_DWORD *)this + 67) + v27.m128i_i32[2];
    v26.m128i_i32[3] = *((_DWORD *)this + 69) + v27.m128i_i32[3];
    v17 = *(void ****(__fastcall **)(__int64, void ****))(*(_QWORD *)this + 384LL);
    if ( v17 == CMultitaskingViewElementBase::GetAnimationCoordinator )
      v18 = CMultitaskingViewElementBase::GetAnimationCoordinator((__int64)this, &v25);
    else
      v18 = v17((__int64)this, &v25);
    v19 = ((__int64 (__fastcall *)(void ***, __int64, CScrollViewer *, __m128i *, int *))(**v18)[7])(
            *v18,
            4LL,
            this,
            &v26,
            &v24);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        (const char *)(unsigned int)v19);
    }
    else if ( !(_BYTE)v24 )
    {
      v20 = 0;
LABEL_19:
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v25);
      if ( v20 )
      {
        v21 = *((_QWORD *)this + 29);
        v22 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v21 + 24LL);
        if ( v22 == CDCompAbstractThumbnail::SetRect )
          CDCompAbstractThumbnail::SetRect(v21, v26.m128i_i32, 0, 0LL);
        else
          v22(v21, v26.m128i_i32, 0, 0LL);
      }
      goto LABEL_22;
    }
    v20 = 1;
    goto LABEL_19;
  }
LABEL_22:
  v23 = *(double (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v2 + 56LL);
  if ( v23 == CScrollViewer::GetViewportPercent )
    ViewportPercent = CScrollViewer::GetViewportPercent(v2);
  else
    v23(v2);
  ElementHelpers::SendUiaPropertyEvent<double>((__int64)this, 30056, v8, ViewportPercent);
  CScrollViewer::_ApplyScroll(this, *((_DWORD *)this + 62), 1);
}
