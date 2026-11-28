/*
 * XREFs of ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180019E1C
 * Callers:
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAXXZ @ 0x18001B858 (-RemoveAll@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonitorFrame@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x18013D5F0 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAllUpViewHost::_DestroyFrames(CAllUpViewHost *this)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  CMultitaskingViewFrame *v4; // rcx
  void (*v5)(void); // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v6, &v7, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v7);
  v2 = *((_QWORD *)this + 33);
  v3 = v2 + 32LL * *((_QWORD *)this + 34);
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 16) + 72LL))(*(_QWORD *)(v2 + 16));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2 + 16);
    v4 = *(CMultitaskingViewFrame **)(v2 + 8);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v5 == (char *)CMultitaskingViewFrame::DestroyFrame )
      CMultitaskingViewFrame::DestroyFrame(v4);
    else
      v5();
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(v2 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2);
    v2 += 32LL;
  }
  CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::RemoveAll((char *)this + 264);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v6);
}
