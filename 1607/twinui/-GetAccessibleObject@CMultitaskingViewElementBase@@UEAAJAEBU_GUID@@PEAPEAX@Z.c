/*
 * XREFs of ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800A29D0 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800A4350 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009ECE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIRawElem.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A05B0 (-v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEB.c)
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7650 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B1940 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2450 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180142750 (-v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX.c)
 *     ?v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180143520 (-v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetAccessibleObject(
        CMultitaskingViewElementBase *this,
        GUID *rguid1,
        void **a3)
{
  void **v3; // r14
  _QWORD **v7; // r14
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rax
  const GUID *v9; // rcx
  int CanCastTo; // ebx
  _QWORD **v12; // r14
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  void (__fastcall *v17)(_QWORD *); // rax
  void *v18; // rcx
  struct IWeakReference *v19; // rbx
  int (*v20)(CSwitchItemGrid *__hidden, struct IWeakReference *, const struct _GUID *, void **); // rax
  int inited; // eax
  int v22; // ebp
  ULONG (__stdcall *Release)(IWeakReference *); // rax
  int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+80h] [rbp+18h] BYREF

  v3 = (void **)((char *)this + 184);
  *a3 = 0LL;
  if ( *((_QWORD *)this + 23) )
    goto LABEL_2;
  if ( !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 22) = 0LL;
    v28 = 0LL;
    v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v27 = v14;
    v15 = v14;
    if ( v14 )
    {
      v16 = Microsoft::WRL::Details::ModuleBase::module_;
      *v14 = &IMiracastDeviceChallengeListener::`vftable';
      *v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      *((_DWORD *)v14 + 3) = 1;
      if ( v16 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
      *v15 = &WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
      v15[2] = this;
      (*(void (__fastcall **)(_QWORD *))(*v15 + 8LL))(v15);
      *((_QWORD *)this + 22) = v15;
      v17 = *(void (__fastcall **)(_QWORD *))(*v15 + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
      else
        v17(v15);
      CanCastTo = 0;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      CanCastTo = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        (const char *)0x8007000ELL,
        v24);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        (const char *)0x8007000ELL,
        v25);
    }
    if ( CanCastTo < 0 )
    {
      v13 = 651LL;
      goto LABEL_17;
    }
  }
  v18 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = (struct IWeakReference *)*((_QWORD *)this + 22);
  if ( v19 )
    ((void (__fastcall *)(_QWORD))v19->lpVtbl->AddRef)(*((_QWORD *)this + 22));
  v20 = *(int (**)(CSwitchItemGrid *__hidden, struct IWeakReference *, const struct _GUID *, void **))(*(_QWORD *)this + 584LL);
  if ( (char *)v20 == (char *)CGlyphButtonElement::v_InitAccessibleObject )
  {
    inited = CGlyphButtonElement::v_InitAccessibleObject(this, v19, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v3);
  }
  else if ( (char *)v20 == (char *)CSwitchItemElement::v_InitAccessibleObject )
  {
    inited = CSwitchItemElement::v_InitAccessibleObject(this, v19, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v3);
  }
  else if ( (char *)v20 == (char *)CMultitaskingViewElementBase::v_InitAccessibleObject )
  {
    inited = CMultitaskingViewElementBase::v_InitAccessibleObject(
               this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               v3);
  }
  else if ( (char *)v20 == (char *)CScrollViewer::v_InitAccessibleObject )
  {
    inited = CScrollViewer::v_InitAccessibleObject(this, v19, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v3);
  }
  else if ( v20 == CSwitchItemGrid::v_InitAccessibleObject )
  {
    inited = CSwitchItemGrid::v_InitAccessibleObject(this, v19, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v3);
  }
  else
  {
    inited = ((__int64 (__fastcall *)(CMultitaskingViewElementBase *, struct IWeakReference *, GUID *, void **))v20)(
               this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               v3);
  }
  v22 = inited;
  if ( v19 )
  {
    Release = v19->lpVtbl->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
    else
      ((void (__fastcall *)(struct IWeakReference *))Release)(v19);
  }
  if ( v22 >= 0 )
  {
LABEL_2:
    v7 = (_QWORD **)*v3;
    v8 = (__int64 (__fastcall *)(__int64, __int64, void **))**v7;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v7;
        ((void (__fastcall *)(_QWORD **))(*v7)[1])(v7);
        CanCastTo = 0;
      }
      else
      {
        if ( rguid1->Data1 == -1599587927
          && *(_DWORD *)&rguid1->Data2 == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
          && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
          && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4]
          || InlineIsEqualGUID(v9, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
        {
          *a3 = v7;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
                        (__int64)(v7 + 1),
                        (__int64)rguid1,
                        a3);
        }
        if ( CanCastTo < 0 )
        {
          v12 = v7 + 8;
          if ( rguid1->Data1 == -1317183097
            && *(_DWORD *)&rguid1->Data2 == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
            && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
            && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
          {
            *a3 = v12;
            CanCastTo = 0;
          }
          else if ( rguid1->Data1 == -802864655
                 && *(_DWORD *)&rguid1->Data2 == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
                 && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
                 && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
          {
            CanCastTo = 0;
            *a3 = v12 + 1;
          }
          else
          {
            CanCastTo = -2147467262;
          }
          if ( CanCastTo < 0 )
          {
LABEL_16:
            v13 = 656LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v13,
              (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
              (const char *)(unsigned int)CanCastTo,
              v24);
            return (unsigned int)CanCastTo;
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
    }
    else
    {
      CanCastTo = v8((__int64)v7, (__int64)rguid1, a3);
    }
    if ( CanCastTo >= 0 )
      return (unsigned int)CanCastTo;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28D,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    (const char *)(unsigned int)v22,
    v24);
  return (unsigned int)v22;
}
