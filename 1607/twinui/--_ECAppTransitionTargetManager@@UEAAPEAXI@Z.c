/*
 * XREFs of ??_ECAppTransitionTargetManager@@UEAAPEAXI@Z @ 0x1802B8E50
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001D994 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITaggableTarget@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppTransitionTargetManager *__fastcall CAppTransitionTargetManager::`vector deleting destructor'(
        CAppTransitionTargetManager *this,
        char a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<ITaggableTarget>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaggableTarget>>>::RemoveAll((__int64)this + 32);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
