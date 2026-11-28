/*
 * XREFs of ?Slide@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804909A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x180490B98 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180495FD4 (-CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 */

__int64 __fastcall CDropFeedbackList::Slide(
        CDropFeedbackList *this,
        unsigned int dwID,
        DROP_FEEDBACK_TYPE dfType,
        const tagRECT *prcItem,
        DROP_FEEDBACK_FLAGS dfFlags)
{
  int Instance; // ebx
  const _GUID *v11; // [rsp+40h] [rbp-28h]
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+50h] [rbp-18h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  Instance = CDropFeedbackItem_CreateInstance(
               dwID,
               DFA_UPDATE,
               0LL,
               dfType,
               prcItem,
               0LL,
               1.0,
               (DROP_FEEDBACK_FLAGS)(dfFlags | 4),
               v11,
               (void **)&spItem.ptr_);
  if ( Instance >= 0 )
    Instance = CDropFeedbackList::_AddUpdate(this, spItem.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)Instance;
}
