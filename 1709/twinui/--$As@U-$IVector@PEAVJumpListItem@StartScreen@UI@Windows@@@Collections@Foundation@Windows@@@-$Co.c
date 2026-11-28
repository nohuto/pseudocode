/*
 * XREFs of ??$As@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001BD58
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18001AAD0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BE24 (-InternalRelease@-$ComPtr@U-$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Found.c)
 *     ?QueryInterface@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001C460 (-QueryInterface@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>(
        Microsoft::WRL::ComPtr<IInspectable> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > > p)
{
  Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(p.ptr_);
  ptr = (Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *)this->ptr_;
  QueryInterface = this->ptr_->QueryInterface;
  if ( (char *)QueryInterface == (char *)Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::QueryInterface )
    return Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::QueryInterface(
             ptr,
             &GUID_af8f3fb2_f179_5f0a_aa09_28942eedf625,
             (void **)&p.ptr_->ptr_);
  else
    return QueryInterface(ptr, &GUID_af8f3fb2_f179_5f0a_aa09_28942eedf625, (void **)&p.ptr_->ptr_);
}
