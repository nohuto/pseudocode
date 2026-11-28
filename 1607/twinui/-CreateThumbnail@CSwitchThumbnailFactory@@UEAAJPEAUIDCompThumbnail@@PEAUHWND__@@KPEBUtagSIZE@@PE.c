/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADCC0
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AD180 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B0578 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // rdi
  int v12; // eax
  int v13; // ebx
  CDCompAbstractThumbnail *v14; // rax
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int128 v18; // xmm0
  volatile int *v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, void **); // rax
  int Interface; // eax
  CDCompAbstractThumbnail *v22; // rcx
  void (*v23)(void); // rax
  CDCompAbstractThumbnail *v24; // rcx
  void (*v25)(void); // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-79h]
  CDCompAbstractThumbnail *v30; // [rsp+40h] [rbp-59h] BYREF
  void ***v31; // [rsp+48h] [rbp-51h] BYREF
  CSwitchThumbnailFactory *v32; // [rsp+50h] [rbp-49h] BYREF
  __int64 v33; // [rsp+58h] [rbp-41h] BYREF
  int v34[2]; // [rsp+60h] [rbp-39h] BYREF
  struct tagRECT *v35; // [rsp+68h] [rbp-31h] BYREF
  __int128 v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+80h] [rbp-19h]
  __int128 v38; // [rsp+90h] [rbp-9h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+3Fh]
  CDCompAbstractThumbnail *v41; // [rsp+E8h] [rbp+4Fh] BYREF

  v8 = a8;
  v41 = 0LL;
  *a8 = 0LL;
  if ( a2 )
  {
    v12 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, CDCompAbstractThumbnail **))a2)(
            a2,
            &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
            &v41);
    v13 = v12;
    if ( v12 < 0 )
    {
      v27 = (unsigned int)v12;
      v28 = 37LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v27,
        v29);
      goto LABEL_17;
    }
    v14 = v41;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 2);
    v14 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 2);
    v41 = v14;
  }
  v15 = 0;
  v16 = 0;
  a8 = 0LL;
  if ( a5 )
  {
    a8 = (void **)*a5;
    v15 = (int)a8;
    v16 = HIDWORD(a8);
  }
  *(_QWORD *)&v36 = *((_QWORD *)this + 5);
  *((_QWORD *)&v36 + 1) = a3;
  LODWORD(v37) = a4;
  if ( v15 <= 0 || v16 <= 0 )
    v31 = 0LL;
  else
    v31 = &a8;
  v17 = *((_QWORD *)this + 4);
  v18 = v36;
  *v8 = 0LL;
  v30 = 0LL;
  *(_QWORD *)v34 = v14;
  v35 = a6;
  v33 = v17;
  v38 = v18;
  v39 = v37;
  v32 = this;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          (unsigned int)&v30,
          (unsigned int)&v38,
          (unsigned int)&v31,
          (unsigned int)&v35,
          (__int64)v34,
          (__int64)&v33,
          (__int64)&v32);
  if ( v13 >= 0 )
  {
    v20 = **(__int64 (__fastcall ***)(__int64, __int64, void **))v30;
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v30,
                    (__int64)a7,
                    v8);
    else
      Interface = v20((__int64)v30, (__int64)a7, v8);
    v13 = Interface;
  }
  v22 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    v23 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v22,
        v19);
    else
      v23();
  }
  if ( v13 < 0 )
  {
    v27 = (unsigned int)v13;
    v28 = 53LL;
    goto LABEL_28;
  }
LABEL_17:
  v24 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    v25 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v24,
        v19);
    else
      v25();
  }
  return (unsigned int)v13;
}
