/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18013E4A4
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewFrame@@V1@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewFrame@@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18013BE2C (--$MakeAndInitialize@VCMultitaskingViewFrame@@V1@AEAW4MultitaskingViewControlFlags@@AEBUMultitas.c)
 * Callees:
 *     ?GetWeakRef@MultitaskingViewAnimationCoordinatorBase@@UEAA?AV?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@XZ @ 0x180010BA0 (-GetWeakRef@MultitaskingViewAnimationCoordinatorBase@@UEAA-AV-$ComPtr@UIWeakReference@WeakRefere.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800166FC (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x18013C140 (--4-$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopElementFactory@@@Z @ 0x18013C2A8 (--4-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopEleme.c)
 *     ??$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAU3@@Z @ 0x18013C488 (--$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _OWORD *v8; // rax
  __int64 v9; // rdx
  _OWORD *v11; // rcx
  __int64 v12; // r10
  __int128 v13; // xmm1
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *(__fastcall *v19)(__int64, __int64 *); // rax
  __int64 *WeakRef; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 2416) = a2;
  v8 = (_OWORD *)(a1 + 48);
  v9 = 9LL;
  v11 = a3;
  v12 = 9LL;
  do
  {
    *v8 = *v11;
    v8[1] = v11[1];
    v8[2] = v11[2];
    v8[3] = v11[3];
    v8[4] = v11[4];
    v8[5] = v11[5];
    v8[6] = v11[6];
    v8 += 8;
    v13 = v11[7];
    v11 += 8;
    *(v8 - 1) = v13;
    --v12;
  }
  while ( v12 );
  *v8 = *v11;
  v8[1] = v11[1];
  v14 = (_OWORD *)(a1 + 1232);
  do
  {
    *v14 = *a3;
    v14[1] = a3[1];
    v14[2] = a3[2];
    v14[3] = a3[3];
    v14[4] = a3[4];
    v14[5] = a3[5];
    v14[6] = a3[6];
    v14 += 8;
    v15 = a3[7];
    a3 += 8;
    *(v14 - 1) = v15;
    --v9;
  }
  while ( v9 );
  *v14 = *a3;
  v14[1] = a3[1];
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 2456), a4);
  Microsoft::WRL::ComPtr<IElementFactory>::operator=((__int64 *)(a1 + 2472), a5);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::operator=((__int64 *)(a1 + 2488), a7);
  if ( a8 )
  {
    v19 = *(__int64 *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a8 + 88LL);
    if ( v19 == MultitaskingViewAnimationCoordinatorBase::GetWeakRef )
      WeakRef = MultitaskingViewAnimationCoordinatorBase::GetWeakRef(a8, &a8);
    else
      WeakRef = v19(a8, &a8);
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((__int64 *)(a1 + 2496), WeakRef);
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&a8);
  }
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((__int64 *)(a1 + 2480));
  v16 = Microsoft::WRL::Details::MakeAndInitialize<CAsyncSwitchItemController,ISwitchItemController,ISwitchItemController * &>(
          (_QWORD *)(a1 + 2480),
          &a6);
  v17 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v16);
  return v17;
}
