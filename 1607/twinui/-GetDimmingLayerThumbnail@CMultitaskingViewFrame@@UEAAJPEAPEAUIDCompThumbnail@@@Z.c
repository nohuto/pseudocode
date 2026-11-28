/*
 * XREFs of ?GetDimmingLayerThumbnail@CMultitaskingViewFrame@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x180015720
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800145C8 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetDimmingLayerThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x180015340 (-GetDimmingLayerThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetDimmingLayerThumbnail(
        CMultitaskingViewFrame *this,
        struct IDCompThumbnail **a2)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CMultitaskingViewFrameElement *, struct IDCompThumbnail **); // rax
  int DimmingLayerThumbnail; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CMultitaskingViewFrameElement *v13; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 2504);
  if ( !*v2 )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A3,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL,
      v11);
    return v5;
  }
  v13 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(v2, (__int64 *)&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 677LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, struct IDCompThumbnail **))(*(_QWORD *)v13 + 24LL);
    if ( v6 == CMultitaskingViewFrameElement::GetDimmingLayerThumbnail )
      DimmingLayerThumbnail = CMultitaskingViewFrameElement::GetDimmingLayerThumbnail(v13, a2);
    else
      DimmingLayerThumbnail = v6(v13, a2);
    v5 = DimmingLayerThumbnail;
    if ( DimmingLayerThumbnail >= 0 )
      goto LABEL_6;
    v9 = (unsigned int)DimmingLayerThumbnail;
    v10 = 678LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
    (const char *)v9,
    v11);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
