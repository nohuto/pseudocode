/*
 * XREFs of ?InternalRelease@?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BE24
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x18001A680 (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18001AAD0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??$As@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001BD58 (--$As@U-$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@-$Co.c)
 *     ??1?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160F84 (--1-$ComPtr@U-$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > *this)
{
  unsigned int result; // eax
  Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::Release )
      return Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::Release(ptr);
    else
      return Release();
  }
  return result;
}
