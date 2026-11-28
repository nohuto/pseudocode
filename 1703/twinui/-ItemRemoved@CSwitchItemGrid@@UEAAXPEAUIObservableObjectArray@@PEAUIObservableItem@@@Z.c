/*
 * XREFs of ?ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18032ACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800DC9CC (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::ItemRemoved(
        CSwitchItemGrid *this,
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  IMMERSIVE_COLOR_TYPE *p_clrPlate; // r15
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *v6; // r8
  __int64 v7; // rax
  char *p_highContrastOpacity; // r13
  unsigned __int64 v9; // r12
  __int64 v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 (__fastcall **v14)(_QWORD *, _QWORD, __int64, Microsoft::WRL::ComPtr<IUnknown> *); // rbx
  unsigned int v15; // eax
  HRESULT v16; // eax
  char v17; // bl
  __int64 v18; // r8
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IUnknown> doDefaultAction; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v22; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int64 iChildElement; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(doDefaultAction.ptr_) = 0;
  doDefaultAction.ptr_ = *(IUnknown **)&this->_metrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&doDefaultAction);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&doDefaultAction,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&doDefaultAction);
  v22.ptr_ = 0LL;
  doDefaultAction.ptr_ = pItem;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&doDefaultAction);
  p_clrPlate = &this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate;
  LOBYTE(pItem) = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
                         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate,
                         (const CompareToItemData *)&doDefaultAction,
                         v6,
                         &iChildElement) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&doDefaultAction);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v22);
  if ( !(_BYTE)pItem )
    goto LABEL_7;
  v7 = *(_QWORD *)p_clrPlate;
  p_highContrastOpacity = (char *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity;
  v9 = iChildElement;
  LOBYTE(doDefaultAction.ptr_) = 1;
  v10 = *(_QWORD *)(v7 + 8 * iChildElement);
  v11 = (_QWORD *)(*(__int64 (__fastcall **)(float *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity + 384LL))(
                    &this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity,
                    &v22);
  v12 = (_QWORD *)*v11;
  v13 = *(_QWORD *)(*(_QWORD *)p_clrPlate + 8 * v9);
  v14 = (__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, Microsoft::WRL::ComPtr<IUnknown> *))(*(_QWORD *)*v11 + 32LL);
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 400LL))(v10);
  v16 = (*v14)(v12, v15, v13, &doDefaultAction);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x245u, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v16);
LABEL_4:
    v17 = 1;
    goto LABEL_5;
  }
  if ( LOBYTE(doDefaultAction.ptr_) )
    goto LABEL_4;
  v17 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22);
  if ( v17 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)p_clrPlate + 8 * v9) + 80LL))(*(_QWORD *)(*(_QWORD *)p_clrPlate + 8 * v9));
    LOBYTE(v18) = 1;
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)p_highContrastOpacity + 72LL))(
      p_highContrastOpacity,
      *(_QWORD *)(*(_QWORD *)p_clrPlate + 8 * v9),
      v18);
  }
LABEL_7:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
