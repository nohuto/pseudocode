/*
 * XREFs of ?Close@CDropFeedbackList@@UEAAJK@Z @ 0x1804567B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804570E8 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18045C824 (-CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 */

__int64 __fastcall CDropFeedbackList::Close(CDropFeedbackList *this, unsigned int dwID)
{
  int v4; // ebx
  const _GUID *v6; // [rsp+40h] [rbp-38h]
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+50h] [rbp-28h] BYREF
  Geometry::CRect rc; // [rsp+58h] [rbp-20h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v4 = CDropFeedbackItem_CreateInstance(
         dwID,
         DFA_UPDATE,
         0LL,
         DFT_APP,
         &rc,
         0LL,
         255.0,
         DFF_HIDEGUTTERS|DFF_CLOSE,
         v6,
         (void **)&spItem.ptr_);
  if ( v4 >= 0 )
    v4 = CDropFeedbackList::_AddUpdate(this, spItem.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v4;
}
