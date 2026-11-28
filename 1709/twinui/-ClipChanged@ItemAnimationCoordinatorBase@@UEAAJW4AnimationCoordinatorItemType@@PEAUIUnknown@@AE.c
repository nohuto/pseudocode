/*
 * XREFs of ?ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x180312630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ClipChanged(
        ItemAnimationCoordinatorBase *this,
        __int64 type,
        IUnknown *pItemHandler,
        const Geometry::CRect *newClip,
        ITaskService *doDefaultAction)
{
  ITaskService *v5; // r14
  int v10; // eax
  unsigned __int64 v11; // r8
  int v12; // ebx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  ITaskService *v15; // rsi
  __int128 v16; // xmm6
  CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *p_m_clipChangedElements; // rdi
  unsigned __int64 celem; // rdx
  __int64 v19; // rdx
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+20h] [rbp-38h] BYREF
  __int128 v21; // [rsp+28h] [rbp-30h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = doDefaultAction;
  LOBYTE(doDefaultAction->__vftable) = 1;
  if ( !this->ShouldAnimateClipChangeForType(this, (AnimationCoordinatorItemType)type) || !this->m_gatheringElements )
    return 0LL;
  doDefaultAction = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&doDefaultAction);
  v10 = pItemHandler->QueryInterface(
          pItemHandler,
          &GUID_c9465035_5fb8_4b34_818f_fcfe7bd7b95c,
          (void **)&doDefaultAction);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v15 = doDefaultAction;
    v20.ptr_ = doDefaultAction;
    if ( doDefaultAction )
      doDefaultAction->AddRef(doDefaultAction);
    v16 = (__int128)*newClip;
    p_m_clipChangedElements = (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&this->m_clipChangedElements;
    v12 = 0;
    v21 = (__int128)*newClip;
    celem = p_m_clipChangedElements->_celem;
    if ( celem != p_m_clipChangedElements->_celemCapacity
      || (v12 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  p_m_clipChangedElements,
                  celem + 1,
                  v11),
          v12 >= 0) )
    {
      v19 = (__int64)&p_m_clipChangedElements->_parray[p_m_clipChangedElements->_celem++];
      if ( v19 )
      {
        *(_QWORD *)v19 = 0LL;
        if ( (Microsoft::WRL::ComPtr<ITaskService> *)v19 != &v20 )
        {
          v20.ptr_ = 0LL;
          *(_QWORD *)v19 = v15;
        }
        *(_OWORD *)(v19 + 8) = v16;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( v12 >= 0 )
    {
      LOBYTE(v5->__vftable) = 0;
      v12 = 0;
      goto LABEL_18;
    }
    v13 = v12;
    v14 = 106;
  }
  else
  {
    v13 = v10;
    v14 = 105;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    v13);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&doDefaultAction);
  return (unsigned int)v12;
}
