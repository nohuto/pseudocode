/*
 * XREFs of ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180142780 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x180142C10 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     ?Scroll@CScrollViewer@@UEAAXI@Z @ 0x180437CC0 (-Scroll@CScrollViewer@@UEAAXI@Z.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180437D70 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024270 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014178C (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x180141C50 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1801433E0 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1801444E0 (-GetTotalRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x180144500 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::_ApplyScroll(CScrollViewer *this, int a2, char a3)
{
  CScrollViewer *v3; // rsi
  bool (__fastcall *v7)(CScrollViewer *__hidden); // rax
  CScrollViewer *v8; // rcx
  bool IsHorizontal; // al
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, __m128i *); // rax
  struct tagRECT *v12; // rax
  struct tagRECT v13; // xmm0
  __int64 v14; // rcx
  __int32 v15; // ebx
  __int64 (__fastcall *v16)(__int64, struct tagRECT *); // rax
  __m128i *v17; // rax
  __m128i v18; // xmm0
  __int32 v19; // edx
  bool (__fastcall *v20)(CScrollViewer *__hidden); // rax
  bool v21; // al
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, __m128i *); // rax
  struct tagRECT *v24; // rax
  struct tagRECT v25; // xmm0
  __int64 v26; // rcx
  __int32 v27; // ebx
  __int64 (__fastcall *v28)(__int64, struct tagRECT *); // rax
  __m128i *v29; // rax
  __m128i v30; // xmm0
  __int32 v31; // edx
  int v32; // edx
  bool (__fastcall *v33)(CScrollViewer *__hidden); // rax
  bool v34; // al
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(__int64, __m128i *); // rax
  struct tagRECT *v37; // rax
  struct tagRECT v38; // xmm0
  __int64 v39; // rcx
  __int32 v40; // r15d
  __int64 (__fastcall *v41)(__int64, struct tagRECT *); // rax
  __m128i *v42; // rax
  __m128i v43; // xmm0
  int v44; // ebx
  bool (__fastcall *v45)(CScrollViewer *__hidden); // rax
  bool v46; // al
  __int64 v47; // rcx
  __int64 (__fastcall *v48)(__int64, __m128i *); // rax
  struct tagRECT *v49; // rax
  struct tagRECT v50; // xmm0
  __int64 v51; // rcx
  __int32 v52; // ebx
  __int64 (__fastcall *v53)(__int64, struct tagRECT *); // rax
  __m128i *v54; // rax
  __m128i v55; // xmm0
  __int64 v56; // rcx
  int *(__fastcall *v57)(__int64, int *); // rax
  bool (__fastcall *v58)(CScrollViewer *__hidden); // rax
  bool v59; // al
  bool v60; // zf
  int v61; // eax
  CSwitchItemGrid *v62; // rcx
  void (__fastcall *v63)(CSwitchItemGrid *__hidden, const struct tagRECT *); // rax
  _DWORD *VisibleRect; // rax
  _DWORD *TotalRect; // rax
  _DWORD *v66; // rax
  _DWORD *v67; // rax
  _DWORD *v68; // rax
  int v69; // ebx
  _DWORD *v70; // rax
  _DWORD *v71; // rax
  int v72; // r14d
  _DWORD *v73; // rax
  DOUBLE v74; // xmm0_8
  __int64 v75; // rax
  __m128i si128; // xmm1
  DOUBLE v77; // xmm6_8
  int v78; // eax
  __int64 v79; // rax
  char v80; // r14
  _QWORD *v81; // rax
  int v82; // eax
  char v83; // bl
  __int64 v84; // rax
  char v85; // bl
  __int64 (__fastcall ****v86)(__int64, const GUID *, __int64 *); // rax
  int v87; // eax
  unsigned int v88; // ebx
  DOUBLE v89; // xmm0_8
  __int64 v90; // [rsp+38h] [rbp-39h] BYREF
  int v91; // [rsp+40h] [rbp-31h] BYREF
  struct tagRECT v92; // [rsp+48h] [rbp-29h] BYREF
  __m128i v93; // [rsp+58h] [rbp-19h] BYREF
  __int64 v94[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v95[16]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(v90) = 0;
  v3 = (CScrollViewer *)((char *)this + 200);
  v7 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*((_QWORD *)this + 25) + 96LL);
  v8 = (CScrollViewer *)((char *)this + 200);
  if ( v7 == CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(v8);
  else
    IsHorizontal = v7(v8);
  if ( IsHorizontal )
  {
    VisibleRect = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v94);
    v15 = VisibleRect[2] - *VisibleRect;
    TotalRect = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)v95);
    v19 = *TotalRect - TotalRect[2];
  }
  else
  {
    v10 = *((_QWORD *)this + 30);
    v11 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 32LL);
    if ( (char *)v11 == (char *)CSwitchItemGrid::GetVisibleRect )
      v12 = (struct tagRECT *)CSwitchItemGrid::GetVisibleRect(v10, &v93);
    else
      v12 = (struct tagRECT *)v11(v10, &v93);
    LODWORD(v90) = -*((_DWORD *)this + 12);
    v13 = *v12;
    HIDWORD(v90) = -*((_DWORD *)this + 13);
    v92 = v13;
    v14 = *((_QWORD *)this + 30);
    v15 = _mm_srli_si128(*(__m128i *)&v13, 8).m128i_i32[1] - v13.top;
    v16 = *(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v14 + 40LL);
    if ( (char *)v16 == (char *)CSwitchItemGrid::GetTotalRect )
      v17 = (__m128i *)CSwitchItemGrid::GetTotalRect(v14, &v92);
    else
      v17 = (__m128i *)v16(v14, &v92);
    LODWORD(v90) = -*((_DWORD *)this + 12);
    v18 = *v17;
    HIDWORD(v90) = -*((_DWORD *)this + 13);
    v93 = v18;
    v19 = v18.m128i_i32[1] - _mm_srli_si128(v18, 8).m128i_i32[1];
  }
  if ( a2 > v15 + v19 )
  {
    v32 = a2;
  }
  else
  {
    v20 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
    if ( v20 == CScrollViewer::IsHorizontal )
      v21 = CScrollViewer::IsHorizontal(v3);
    else
      v21 = v20(v3);
    if ( v21 )
    {
      v66 = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v95);
      v27 = v66[2] - *v66;
      v67 = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)&v93);
      v31 = *v67 - v67[2];
    }
    else
    {
      v22 = *((_QWORD *)this + 30);
      v23 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v22 + 32LL);
      if ( (char *)v23 == (char *)CSwitchItemGrid::GetVisibleRect )
        v24 = (struct tagRECT *)CSwitchItemGrid::GetVisibleRect(v22, &v93);
      else
        v24 = (struct tagRECT *)v23(v22, &v93);
      LODWORD(v90) = -*((_DWORD *)this + 12);
      v25 = *v24;
      HIDWORD(v90) = -*((_DWORD *)this + 13);
      v92 = v25;
      v26 = *((_QWORD *)this + 30);
      v27 = _mm_srli_si128(*(__m128i *)&v25, 8).m128i_i32[1] - v25.top;
      v28 = *(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v26 + 40LL);
      if ( (char *)v28 == (char *)CSwitchItemGrid::GetTotalRect )
        v29 = (__m128i *)CSwitchItemGrid::GetTotalRect(v26, &v92);
      else
        v29 = (__m128i *)v28(v26, &v92);
      LODWORD(v90) = -*((_DWORD *)this + 12);
      v30 = *v29;
      HIDWORD(v90) = -*((_DWORD *)this + 13);
      v93 = v30;
      v31 = v30.m128i_i32[1] - _mm_srli_si128(v30, 8).m128i_i32[1];
    }
    v32 = v27 + v31;
  }
  if ( v32 > 0 )
  {
    a2 = 0;
  }
  else
  {
    v33 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
    if ( v33 == CScrollViewer::IsHorizontal )
      v34 = CScrollViewer::IsHorizontal(v3);
    else
      v34 = v33(v3);
    if ( v34 )
    {
      v68 = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v95);
      v69 = v68[2] - *v68;
      v70 = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)v94);
      v44 = *v70 + v69 - v70[2];
    }
    else
    {
      v35 = *((_QWORD *)this + 30);
      v36 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v35 + 32LL);
      if ( (char *)v36 == (char *)CSwitchItemGrid::GetVisibleRect )
        v37 = (struct tagRECT *)CSwitchItemGrid::GetVisibleRect(v35, &v93);
      else
        v37 = (struct tagRECT *)v36(v35, &v93);
      LODWORD(v90) = -*((_DWORD *)this + 12);
      v38 = *v37;
      HIDWORD(v90) = -*((_DWORD *)this + 13);
      v92 = v38;
      v39 = *((_QWORD *)this + 30);
      v40 = _mm_srli_si128(*(__m128i *)&v38, 8).m128i_i32[1] - v38.top;
      v41 = *(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v39 + 40LL);
      if ( (char *)v41 == (char *)CSwitchItemGrid::GetTotalRect )
        v42 = (__m128i *)CSwitchItemGrid::GetTotalRect(v39, &v92);
      else
        v42 = (__m128i *)v41(v39, &v92);
      LODWORD(v90) = -*((_DWORD *)this + 12);
      v43 = *v42;
      HIDWORD(v90) = -*((_DWORD *)this + 13);
      v93 = v43;
      v44 = v40 + v43.m128i_i32[1] - _mm_srli_si128(v43, 8).m128i_i32[1];
    }
    if ( a2 <= v44 )
    {
      v45 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
      if ( v45 == CScrollViewer::IsHorizontal )
        v46 = CScrollViewer::IsHorizontal(v3);
      else
        v46 = v45(v3);
      if ( v46 )
      {
        v71 = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v95);
        v72 = v71[2] - *v71;
        v73 = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)&v93);
        a2 = *v73 + v72 - v73[2];
      }
      else
      {
        v47 = *((_QWORD *)this + 30);
        v48 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v47 + 32LL);
        if ( (char *)v48 == (char *)CSwitchItemGrid::GetVisibleRect )
          v49 = (struct tagRECT *)CSwitchItemGrid::GetVisibleRect(v47, &v93);
        else
          v49 = (struct tagRECT *)v48(v47, &v93);
        LODWORD(v90) = -*((_DWORD *)this + 12);
        v50 = *v49;
        HIDWORD(v90) = -*((_DWORD *)this + 13);
        v92 = v50;
        v51 = *((_QWORD *)this + 30);
        v52 = _mm_srli_si128(*(__m128i *)&v50, 8).m128i_i32[1] - v50.top;
        v53 = *(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v51 + 40LL);
        if ( (char *)v53 == (char *)CSwitchItemGrid::GetTotalRect )
          v54 = (__m128i *)CSwitchItemGrid::GetTotalRect(v51, &v92);
        else
          v54 = (__m128i *)v53(v51, &v92);
        LODWORD(v90) = -*((_DWORD *)this + 12);
        v55 = *v54;
        HIDWORD(v90) = -*((_DWORD *)this + 13);
        v93 = v55;
        a2 = v52 + v55.m128i_i32[1] - _mm_srli_si128(v55, 8).m128i_i32[1];
      }
    }
  }
  if ( a2 == *((_DWORD *)this + 62) )
  {
    if ( !a3 )
      return;
    goto LABEL_39;
  }
  v74 = (*(double (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 48LL))(v3);
  v75 = *(_QWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v77 = v74;
  *((_DWORD *)this + 62) = a2;
  v93 = si128;
  v60 = (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(v75 + 96))(v3) == 0;
  v78 = *((_DWORD *)this + 62);
  if ( v60 )
  {
    v93.m128i_i32[3] += v78;
    v93.m128i_i32[1] += v78;
  }
  else
  {
    v93.m128i_i32[0] += v78;
    v93.m128i_i32[2] += v78;
  }
  v79 = *(_QWORD *)this;
  v80 = 1;
  LOBYTE(v91) = 1;
  v81 = (_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, __int64 *))(v79 + 384))(this, v94);
  v82 = (*(__int64 (__fastcall **)(_QWORD, __int64, CScrollViewer *, __m128i *, int *))(*(_QWORD *)*v81 + 56LL))(
          *v81,
          3LL,
          this,
          &v93,
          &v91);
  if ( v82 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v82);
LABEL_74:
    v83 = 1;
    goto LABEL_75;
  }
  if ( (_BYTE)v91 )
    goto LABEL_74;
  v83 = 0;
LABEL_75:
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(v94);
  if ( v83 )
    (*(void (__fastcall **)(_QWORD, __m128i *, _QWORD, _QWORD))(**((_QWORD **)this + 27) + 24LL))(
      *((_QWORD *)this + 27),
      &v93,
      0LL,
      0LL);
  v84 = *(_QWORD *)this;
  v90 = 0LL;
  v85 = 2;
  if ( !*(_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, struct tagRECT *))(v84 + 24))(this, &v92) )
    goto LABEL_80;
  v85 = 6;
  v86 = (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))(*(__int64 (__fastcall **)(CScrollViewer *, __int64 *))(*(_QWORD *)this + 24LL))(
                                                                       this,
                                                                       v94);
  v87 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(v86, &v90);
  if ( v87 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v87);
LABEL_80:
    v80 = 0;
  }
  if ( (v85 & 4) != 0 )
  {
    v85 &= ~4u;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v94);
  }
  if ( (v85 & 2) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v92.left);
  if ( v80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 40LL))(v90);
  v88 = (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 96LL))(v3) != 0 ? 0xFFFFFFFE : 0;
  v89 = (*(double (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 48LL))(v3);
  ElementHelpers::SendUiaPropertyEvent<double>((__int64)this, v88 + 30055, v77, v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
LABEL_39:
  v56 = *((_QWORD *)this + 30);
  v57 = *(int *(__fastcall **)(__int64, int *))(*(_QWORD *)v56 + 32LL);
  if ( (char *)v57 == (char *)CSwitchItemGrid::GetVisibleRect )
  {
    CSwitchItemGrid::GetVisibleRect(v56, &v92);
  }
  else if ( v57 == CVirtualDesktopContainerElement::GetVisibleRect )
  {
    CVirtualDesktopContainerElement::GetVisibleRect(v56, &v92.left);
  }
  else
  {
    v57(v56, &v92.left);
  }
  v58 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
  if ( v58 == CScrollViewer::IsHorizontal )
    v59 = CScrollViewer::IsHorizontal(v3);
  else
    v59 = v58(v3);
  v60 = !v59;
  v61 = -*((_DWORD *)this + 62);
  if ( v60 )
  {
    v92.bottom -= *((_DWORD *)this + 62);
    v92.top += v61;
  }
  else
  {
    v92.left -= *((_DWORD *)this + 62);
    v92.right += v61;
  }
  v62 = (CSwitchItemGrid *)*((_QWORD *)this + 30);
  v63 = *(void (__fastcall **)(CSwitchItemGrid *__hidden, const struct tagRECT *))(*(_QWORD *)v62 + 56LL);
  if ( v63 == CSwitchItemGrid::NotifyVisibleRectChanged )
    CSwitchItemGrid::NotifyVisibleRectChanged(v62, &v92);
  else
    v63(v62, &v92);
}
