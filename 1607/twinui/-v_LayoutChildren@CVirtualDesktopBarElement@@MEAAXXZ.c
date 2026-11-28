/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x1800222D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIVirtualDesktopNewElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014664 (--$As@UIVirtualDesktopNewElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x180022E10 (-GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::v_LayoutChildren(CVirtualDesktopBarElement *this)
{
  int v2; // edx
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64 *, _QWORD, _QWORD); // rax
  char *v5; // r14
  int v6; // eax
  int v7; // edi
  __m128i v8; // xmm6
  LONG cx; // ebx
  int MinSize; // eax
  __int64 (__fastcall *v11)(CVirtualDesktopNewElement *__hidden, struct tagSIZE *); // rax
  LANGID ThreadUILanguage_0; // ax
  CMultitaskingViewElementBase *v13; // rcx
  void (__fastcall *v14)(CMultitaskingViewElementBase *__hidden, const struct Geometry::CRect *); // rax
  __int32 v15; // eax
  __int32 v16; // ecx
  CMultitaskingViewElementBase *v17; // rcx
  void (__fastcall *v18)(CMultitaskingViewElementBase *__hidden, const struct Geometry::CRect *); // rax
  __int64 v19; // rdx
  __int32 v20; // edi
  __int32 v21; // eax
  int v22; // [rsp+28h] [rbp-39h]
  struct tagSIZE v23; // [rsp+38h] [rbp-29h] BYREF
  CVirtualDesktopNewElement *v24; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-19h] BYREF
  __m128i v26; // [rsp+58h] [rbp-9h] BYREF
  __int64 v27; // [rsp+68h] [rbp+7h] BYREF
  int v28; // [rsp+70h] [rbp+Fh]
  int v29; // [rsp+74h] [rbp+13h]
  __m128i v30; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v27 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v25, &v27, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v27);
  v2 = *((_DWORD *)this + 13);
  v3 = *((_QWORD *)this + 10);
  LODWORD(v27) = *((_DWORD *)this + 12);
  v28 = v27 + 1;
  HIDWORD(v27) = v2;
  v29 = v2 + 1;
  v4 = *(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v3, &v27, 0LL, 0LL);
  else
    v4(v3, &v27, 0LL, 0LL);
  CVirtualDesktopBarElement::_LayoutBackground(this);
  v5 = (char *)this + 744;
  v6 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v26.m128i_i64[0] = 0LL;
  v7 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v23.cx = 0;
  v23.cy = 0;
  v24 = 0LL;
  v26.m128i_i64[1] = __PAIR64__(v6, v7);
  v8 = v26;
  cx = _mm_srli_si128(v26, 8).m128i_i32[1];
  MinSize = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopNewElement>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 93,
              (__int64 *)&v24);
  if ( MinSize < 0 )
  {
    v19 = 247LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)MinSize,
      v22);
    goto LABEL_9;
  }
  v11 = *(__int64 (__fastcall **)(CVirtualDesktopNewElement *__hidden, struct tagSIZE *))(*(_QWORD *)v24 + 24LL);
  if ( v11 == CVirtualDesktopNewElement::GetMinSize )
    MinSize = CVirtualDesktopNewElement::GetMinSize(v24, &v23);
  else
    MinSize = v11(v24, &v23);
  if ( MinSize < 0 )
  {
    v19 = 248LL;
    goto LABEL_22;
  }
  if ( cx <= v23.cx )
    cx = v23.cx;
LABEL_9:
  v26.m128i_i32[0] = v26.m128i_i32[2] - cx;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v20 = v7 - v26.m128i_i32[2];
    v21 = v20 - v26.m128i_i32[0];
    v26.m128i_i32[0] = v20;
    v26.m128i_i32[2] += v21;
  }
  v13 = *(CMultitaskingViewElementBase **)v5;
  v14 = *(void (__fastcall **)(CMultitaskingViewElementBase *__hidden, const struct Geometry::CRect *))(**(_QWORD **)v5 + 104LL);
  if ( v14 == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition(v13, (const struct Geometry::CRect *)&v26);
  else
    v14(v13, (const struct Geometry::CRect *)&v26);
  v15 = *((_DWORD *)this + 82);
  v16 = v26.m128i_i32[2] - v26.m128i_i32[0];
  v30 = v8;
  if ( v15 > v26.m128i_i32[2] - v26.m128i_i32[0] )
    v16 = v15;
  v30.m128i_i32[2] -= v16;
  v30.m128i_i32[0] = v16;
  v17 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 92);
  v18 = *(void (__fastcall **)(CMultitaskingViewElementBase *__hidden, const struct Geometry::CRect *))(*(_QWORD *)v17 + 104LL);
  if ( v18 == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition(v17, (const struct Geometry::CRect *)&v30);
  else
    v18(v17, (const struct Geometry::CRect *)&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v25);
}
