/*
 * XREFs of ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x18013E250
 * Callers:
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?Navigate@CAltTabViewHost@@UEAAJI@Z @ 0x180043E40 (-Navigate@CAltTabViewHost@@UEAAJI@Z.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18013A510 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetChildFocus@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800A0640 (-GetChildFocus@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18013DE1C (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x180140280 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     ??$As@UIMultitaskingViewElementRoot@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElementRoot@@@WRL@Microsoft@@@Details@12@@Z @ 0x180141550 (--$As@UIMultitaskingViewElementRoot@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180141628 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180143A40 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Navigate(__int64 a1, int a2, unsigned int a3)
{
  void (__fastcall *v6)(__int64, __int64, __int64); // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  _QWORD *(__fastcall *v10)(CSwitchItemGrid *, __int64 *, __int64 *, __int64, unsigned int); // r10
  _QWORD *v11; // rax
  __int64 **v12; // rcx
  void (*v13)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *); // rax
  _QWORD *(__fastcall *v15)(__int64, __int64 **); // rax
  CSwitchItemGrid *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rax
  _QWORD *(__fastcall *v19)(CSwitchItemGrid *, __int64 *, __int64 *, __int64, unsigned int); // r10
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 *v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  CSwitchThumbnailFactory *v25[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IMultitaskingViewElement *v27; // [rsp+80h] [rbp+20h] BYREF
  CSwitchItemGrid *v28; // [rsp+98h] [rbp+38h] BYREF

  v27 = *(struct IMultitaskingViewElement **)(a1 + 2464);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v27);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v25, &v27, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v27);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewElementRoot>(a1 + 2504, &v23);
  v6 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 24LL);
  if ( (char *)v6 == (char *)CMultitaskingViewFrameElement::UpdateElementState )
    CMultitaskingViewFrameElement::UpdateElementState(v23, 1LL, 1LL);
  else
    v6(v23, 1LL, 1LL);
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v28);
  v7 = CMultitaskingViewFrame::_SetFocusToControl((_QWORD *)a1, a2, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v28);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x200,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  v27 = 0LL;
  v9 = *(_QWORD *)v28;
  if ( a3 - 7 > 1 )
  {
    v15 = *(_QWORD *(__fastcall **)(__int64, __int64 **))(v9 + 280);
    if ( (char *)v15 == (char *)CMultitaskingViewElementBase::GetChildFocus )
      CMultitaskingViewElementBase::GetChildFocus((__int64)v28, &v22);
    else
      v15((__int64)v28, &v22);
    v16 = v28;
    v17 = a3;
    v18 = *(_QWORD *)v28;
    if ( !v22 )
      goto LABEL_21;
    v19 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, __int64 *, __int64 *, __int64, unsigned int))(v18 + 272);
    if ( (char *)v19 == (char *)CMultitaskingViewElementBase::Navigate )
      v20 = CMultitaskingViewElementBase::Navigate(v28, &v24, v22, a3, 0);
    else
      v20 = v19(v28, &v24, v22, a3, 0);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v27, v20);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
    if ( v27 )
      goto LABEL_20;
    if ( a2 == 1 )
    {
      if ( a3 == 5 )
      {
        v17 = 7LL;
        goto LABEL_31;
      }
      if ( a3 == 6 )
      {
        v17 = 8LL;
LABEL_31:
        v16 = v28;
        v18 = *(_QWORD *)v28;
LABEL_21:
        v21 = (*(__int64 (__fastcall **)(CSwitchItemGrid *, __int64 *, _QWORD, __int64))(v18 + 272))(
                v16,
                &v24,
                0LL,
                v17);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v27, v21);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
LABEL_20:
        v12 = &v22;
        goto LABEL_8;
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v27, &v22);
    goto LABEL_20;
  }
  v10 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, __int64 *, __int64 *, __int64, unsigned int))(v9 + 272);
  if ( (char *)v10 == (char *)CMultitaskingViewElementBase::Navigate )
    v11 = CMultitaskingViewElementBase::Navigate(v28, &v24, 0LL, a3, 0);
  else
    v11 = v10(v28, &v24, 0LL, a3, 0);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v27, v11);
  v12 = (__int64 **)&v24;
LABEL_8:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v12);
  if ( v27 )
  {
    v13 = *(void (**)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)v28 + 288LL);
    if ( v13 == CSwitchItemGrid::SetChildFocus )
      CSwitchItemGrid::SetChildFocus(v28, v27);
    else
      ((void (__fastcall *)(CSwitchItemGrid *, struct IMultitaskingViewElement *))v13)(v28, v27);
    v8 = 0;
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v27);
LABEL_13:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v25);
  return v8;
}
