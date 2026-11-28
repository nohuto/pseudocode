/*
 * XREFs of ?Fade@CDropFeedbackList@@UEAAJKMW4DROP_FEEDBACK_FLAGS@@@Z @ 0x180490590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x180490B98 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180495FD4 (-CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 */

__int64 __fastcall CDropFeedbackList::Fade(
        CDropFeedbackList *this,
        unsigned int dwID,
        float flOpacity,
        DROP_FEEDBACK_FLAGS dfFlags)
{
  int v7; // ebx
  const _GUID *v9; // [rsp+40h] [rbp-48h]
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+50h] [rbp-38h] BYREF
  Geometry::CRect rc; // [rsp+58h] [rbp-30h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v7 = CDropFeedbackItem_CreateInstance(
         dwID,
         DFA_UPDATE,
         0LL,
         DFT_APP,
         &rc,
         0LL,
         flOpacity,
         (DROP_FEEDBACK_FLAGS)(dfFlags | 0x80000),
         v9,
         (void **)&spItem.ptr_);
  if ( v7 >= 0 )
    v7 = CDropFeedbackList::_AddUpdate(this, spItem.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v7;
}
