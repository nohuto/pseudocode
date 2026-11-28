/*
 * XREFs of ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x18033EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18031B85C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemHidden(
        ItemAnimationCoordinatorBase *this,
        AnimationCoordinatorItemType type,
        IUnknown *pItemHandler,
        bool *doDefaultAction)
{
  int v8; // eax
  int v9; // ebx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  IAnimatableMultitaskingViewElement *ptr; // r14
  VirtualDesktopWindowMoveManager::PendingMove *v13; // r8
  unsigned __int64 celem; // rdx
  ItemAnimationCoordinatorBase::ComponentInfo *v15; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+28h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> element; // [rsp+70h] [rbp+20h] BYREF

  *doDefaultAction = 1;
  if ( !this->m_gatheringElements
    || !((unsigned __int8 (__fastcall *)(ItemAnimationCoordinatorBase *))this->ShouldAnimateHideForType)(this) )
  {
    return 0LL;
  }
  element.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
  v8 = pItemHandler->QueryInterface(pItemHandler, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, (void **)&element);
  v9 = v8;
  if ( v8 >= 0 )
  {
    ptr = element.ptr_;
    v16.ptr_ = (IAppLayoutItem *)element.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    celem = this->m_hiddenElements._celem;
    v9 = 0;
    v17 = 0LL;
    if ( celem != this->m_hiddenElements._celemCapacity
      || (v9 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove> > *)&this->m_hiddenElements,
                 celem + 1,
                 v13),
          v9 >= 0) )
    {
      v15 = &this->m_hiddenElements._parray[this->m_hiddenElements._celem++];
      if ( v15 )
      {
        v15->type = type;
        v15->element.ptr_ = 0LL;
        if ( &v15->element != (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)&v16 )
        {
          v16.ptr_ = 0LL;
          v15->element.ptr_ = ptr;
        }
        v15->position = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v16);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_16;
    }
    v10 = v9;
    v11 = 65;
  }
  else
  {
    v10 = v8;
    v11 = 63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    v10);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
  return (unsigned int)v9;
}
