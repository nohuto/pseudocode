/*
 * XREFs of ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801A370C
 * Callers:
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z @ 0x1800193F0 (-Initialize@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z.c)
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18001D7E4 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801A77F0 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageIte.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x1801ED894 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180218DAC (-Initialize@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1802247BC (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18026990C (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAU.c)
 *     ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x18026CA7C (-Initialize@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::Details::Git::Acquire(Windows::Internal::Details::Git *this)
{
  HRESULT Instance; // ebx
  IGlobalInterfaceTable *ptr; // rcx
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable> spGit; // [rsp+40h] [rbp+8h] BYREF

  spGit.ptr_ = (IGlobalInterfaceTable *)this;
  Instance = Windows::Internal::Details::_git._spGit.ptr_ == 0LL ? 0x8000FFFF : 0;
  if ( Windows::Internal::Details::_git._spGit.ptr_ )
  {
    _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::Details::_git);
  }
  else
  {
    spGit.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGit);
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&spGit.ptr_);
    if ( Instance >= 0 )
    {
      ptr = spGit.ptr_;
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)&Windows::Internal::Details::_git._spGit.ptr_,
              (signed __int64)spGit.ptr_,
              0LL) )
        ptr = 0LL;
      spGit.ptr_ = ptr;
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::Details::_git);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGit);
  }
  return (unsigned int)Instance;
}
