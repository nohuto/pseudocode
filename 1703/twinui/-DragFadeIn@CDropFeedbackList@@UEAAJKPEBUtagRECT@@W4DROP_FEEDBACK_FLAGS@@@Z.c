/*
 * XREFs of ?DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x180490420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x180490B98 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180495FD4 (-CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 */

__int64 __fastcall CDropFeedbackList::DragFadeIn(
        CDropFeedbackList *this,
        unsigned int dwID,
        const tagRECT *prcItem,
        DROP_FEEDBACK_FLAGS dfFlags)
{
  int Instance; // ebx
  const _GUID *v10; // [rsp+40h] [rbp-28h]
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+50h] [rbp-18h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  Instance = CDropFeedbackItem_CreateInstance(
               dwID,
               DFA_UPDATE,
               0LL,
               DFT_DRAG,
               prcItem,
               0LL,
               1.0,
               (DROP_FEEDBACK_FLAGS)(dfFlags | 0x80000),
               v10,
               (void **)&spItem.ptr_);
  if ( Instance >= 0 )
    Instance = CDropFeedbackList::_AddUpdate(this, spItem.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)Instance;
}
