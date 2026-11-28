/*
 * XREFs of ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800B1A50
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADA40 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800B1C58 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::v_LayoutChildren(CGlyphButtonElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *, const struct _GUID *); // rax
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(__int64, volatile int *); // rax
  int v6; // edx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, int *, int, __int64); // rax
  int v9; // eax
  int v10; // ecx
  struct tagSIZE v11; // rbx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IDCompThumbnailParent **); // rdx
  __int64 (__fastcall *v17)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **), struct tagSIZE, char, __int64, struct IDCompThumbnailParent *); // rax
  int CustomPaintThumbnail; // eax
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(__int64, int *, int, __int64); // rax
  GUID *v21; // [rsp+20h] [rbp-60h]
  _QWORD v22[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  int v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+5Ch] [rbp-24h]
  int v26[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 45);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 45));
  v22[0] = v1;
  if ( v1 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
  v22[1] = 0LL;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v1, &GUID_NULL);
    else
      v3(v1, &GUID_NULL);
    v5 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v1,
        v4);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v5)(v1);
  }
  v6 = *((_DWORD *)this + 13);
  v7 = *((_QWORD *)this + 10);
  LODWORD(v23) = *((_DWORD *)this + 12);
  v24 = v23 + 1;
  HIDWORD(v23) = v6;
  v25 = v6 + 1;
  v8 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v7 + 24LL);
  if ( v8 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v7, (int *)&v23, 0, 0LL);
  else
    v8(v7, (int *)&v23, 0, 0LL);
  v9 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v10 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v26[0] = 0;
  v26[1] = 0;
  v23 = __PAIR64__(v10, v9);
  v26[2] = v9;
  v26[3] = v10;
  if ( *((_DWORD *)this + 96) != v9 || *((_DWORD *)this + 97) != v10 )
  {
    v11 = (struct tagSIZE)v23;
    v12 = (__int64 *)((char *)this + 376);
    v13 = *((_QWORD *)this + 47);
    if ( v13 )
    {
      *v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = *v12;
    v15 = *((_QWORD *)this + 45);
    if ( *v12 )
    {
      *v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **))*((_QWORD *)this + 10);
    v17 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **), struct tagSIZE, char, __int64, struct IDCompThumbnailParent *))(*(_QWORD *)v15 + 72LL);
    v21 = &GUID_47267895_a4f8_4012_9e98_087c619e7cfc;
    if ( v17 == CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
      CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                               v15,
                               v16,
                               v11,
                               1,
                               (__int64)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (CGlyphButtonElement *)((char *)this + 376));
    else
      CustomPaintThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v17)(v15, v16, v11, 1LL);
    if ( CustomPaintThumbnail < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
        (const char *)(unsigned int)CustomPaintThumbnail,
        (int)v21);
    }
    else
    {
      CGlyphButtonElement::_RenderBackground(this);
      *((struct tagSIZE *)this + 48) = v11;
    }
  }
  v19 = *((_QWORD *)this + 47);
  if ( v19 )
  {
    v20 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v19 + 24LL);
    if ( v20 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v19, v26, 0, 0LL);
    else
      v20(v19, v26, 0, 0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
}
