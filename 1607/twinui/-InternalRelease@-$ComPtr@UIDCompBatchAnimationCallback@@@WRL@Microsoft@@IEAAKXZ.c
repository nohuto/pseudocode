/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18001142C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d19605b8bda0fa017156e9de9_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1800132F0 (--_E-$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d196.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180013460 (--_E-$CAnimationCallbackHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd66.c)
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::operator() @ 0x180014BE8 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--operator().c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1803DCB50 (--_E-$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e105.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1804387C0 (--_E-$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd.c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?BeginBatch@CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAAXAEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18043BD20 (-BeginBatch@CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAAXAEBV-$ComPtr@UIDCompBatcher@@@WRL@M.c)
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x18052FAB0 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x180532C20 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1805559D0 (--_E-$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x18055CF30 (--_E-$CAnimationCallbackHandler@V_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8.c)
 *     ??_G?$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180561B20 (--_G-$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180561B70 (--_E-$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014AB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
