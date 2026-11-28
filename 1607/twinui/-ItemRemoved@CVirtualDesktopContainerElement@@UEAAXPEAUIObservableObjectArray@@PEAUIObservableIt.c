/*
 * XREFs of ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18043A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014714 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x18014D0F8 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180276778 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x180430334 (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVirtualDesktopMetrics@@HAEBU_GUID@@PEAPEAX@Z @ 0x18043E044 (-VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVi.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemRemoved(
        CVirtualDesktopContainerElement *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  int v4; // r14d
  struct IUnknown *v5; // r12
  char *v6; // r15
  const struct _GUID *v7; // r9
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rax
  ElementHelpers *v11; // rbx
  struct IUnknown **v12; // rax
  bool v13; // r12
  struct IMultitaskingViewElement *v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rax
  char v17; // r14
  _QWORD *v18; // rax
  _QWORD *v19; // rsi
  __int64 (__fastcall **v20)(_QWORD *, _QWORD, ElementHelpers *, CSwitchThumbnailFactory **); // rdi
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  char v24; // di
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  void *v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h] BYREF
  ElementHelpers *v28; // [rsp+48h] [rbp-28h] BYREF
  CSwitchThumbnailFactory *v29[2]; // [rsp+50h] [rbp-20h] BYREF
  CSwitchThumbnailFactory *v30[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  CSwitchThumbnailFactory *v32; // [rsp+B0h] [rbp+40h] BYREF
  struct IObservableItem *v33; // [rsp+C0h] [rbp+50h]
  CSwitchThumbnailFactory *v34; // [rsp+C8h] [rbp+58h] BYREF

  v33 = a3;
  v4 = 0;
  LODWORD(v32) = 0;
  v5 = (struct IUnknown *)a3;
  v32 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v32);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v30, &v32, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v32);
  v26 = 0LL;
  v6 = (char *)this - 200;
  ElementHelpers::GetAncestorElementOfType(&v25, (__int64)this - 200);
  if ( v25 )
  {
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease((__int64 *)&v26);
    v8 = VirtualDesktopRemoveAnimationCoordinator_CreateInstance(
           *((struct ISwitchThumbnailFactory **)this + 4),
           (CVirtualDesktopContainerElement *)((char *)this + 88),
           *((_DWORD *)this - 35) - *((_DWORD *)this - 37),
           v7,
           &v26);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v25 + 392LL))(v25, v26);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v8);
  }
  v9 = 0;
  if ( *((_QWORD *)this + 74) )
  {
    v10 = 0LL;
    while ( 1 )
    {
      v11 = *(ElementHelpers **)(*((_QWORD *)this + 73) + 8 * v10);
      v28 = v11;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef((__int64 *)&v28);
      v27 = 0LL;
      v13 = 0;
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(&v28, &v27) >= 0 )
      {
        v4 |= 1u;
        v12 = (struct IUnknown **)(*(__int64 (__fastcall **)(__int64, CSwitchThumbnailFactory **))(*(_QWORD *)v27 + 24LL))(
                                    v27,
                                    &v32);
        if ( (unsigned int)SHIsSameObject_14(*v12, v5) )
          v13 = 1;
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
      if ( v13 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v28);
      v5 = (struct IUnknown *)v33;
      v10 = ++v9;
      if ( (unsigned __int64)v9 >= *((_QWORD *)this + 74) )
        goto LABEL_28;
    }
    v34 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v34);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v29, &v34, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v34);
    CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::RemoveAt(
      (_QWORD *)this + 73,
      v9);
    if ( *((_QWORD *)this + 74) == 1LL )
    {
      *((_BYTE *)this + 616) = 0;
      LOBYTE(v34) = 1;
      ObservableProperty<bool>::operator=((__int64)this + 624, &v34);
    }
    if ( ElementHelpers::IsSameElement(v11, *((struct IMultitaskingViewElement **)this - 5), v14) )
    {
      v15 = (_QWORD *)(*(__int64 (__fastcall **)(char *, CSwitchThumbnailFactory **, _QWORD, __int64, _DWORD))(*(_QWORD *)v6 + 272LL))(
                        (char *)this - 200,
                        &v34,
                        *((_QWORD *)this - 5),
                        5LL,
                        0);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v6 + 288LL))((char *)this - 200, *v15);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v34);
    }
    v16 = *(_QWORD *)v6;
    LOBYTE(v32) = 1;
    v17 = v4 | 2;
    v18 = (_QWORD *)(*(__int64 (__fastcall **)(char *, CSwitchThumbnailFactory **))(v16 + 384))(
                      (char *)this - 200,
                      &v34);
    v19 = (_QWORD *)*v18;
    v20 = (__int64 (__fastcall **)(_QWORD *, _QWORD, ElementHelpers *, CSwitchThumbnailFactory **))(*(_QWORD *)*v18
                                                                                                  + 32LL);
    v21 = (*(__int64 (__fastcall **)(ElementHelpers *))(*(_QWORD *)v11 + 400LL))(v11);
    v22 = (*v20)(v19, v21, v11, &v32);
    if ( v22 >= 0 )
    {
      if ( !(_BYTE)v32 )
      {
        v24 = 0;
        goto LABEL_23;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v22);
    }
    v24 = 1;
LABEL_23:
    if ( (v17 & 2) != 0 )
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease((__int64 *)&v34);
    if ( v24 )
    {
      LOBYTE(v23) = 1;
      (*(void (__fastcall **)(char *, ElementHelpers *, __int64))(*(_QWORD *)v6 + 72LL))(v6, v11, v23);
      (*(void (__fastcall **)(ElementHelpers *))(*(_QWORD *)v11 + 80LL))(v11);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v28);
  }
LABEL_28:
  if ( v25 && v26 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 72LL))(v26);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 392LL))(v25, 0LL);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease((__int64 *)&v26);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v30);
}
