/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPEAUIJumpListItem@StartScreen@UI@5@PEAIPEAE@Z @ 0x1802B0994
 * Callers:
 *     ?IndexOf@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAIPEAE@Z @ 0x1802B07A0 (-IndexOf@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpL.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18001D87C (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJu.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PEAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@12@PEAJ@Z @ 0x1802AD7BC (--0-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWin.c)
 *     ??$?RUIPickerFileType@Pickers@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPickerFileType@Pickers@Storage@Windows@@0PEA_N@Z @ 0x180375258 (--$-RUIPickerFileType@Pickers@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPickerFileType.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *this,
        XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *pStorage,
        unsigned int uSize,
        Windows::Storage::Pickers::IPickerFileType *value,
        unsigned int *index,
        unsigned __int8 *found)
{
  int v9; // ebx
  unsigned int v10; // edi
  XWinRT::InterfaceEquals *v11; // rcx
  XWinRT::detail::AbiReference<Windows::UI::StartScreen::IJumpListItem *,XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *> > abiElement; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  HRESULT hr; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+54h] [rbp+Ch]
  bool fEquals; // [rsp+60h] [rbp+18h] BYREF

  v16 = HIDWORD(this);
  v14 = -2LL;
  fEquals = 0;
  v9 = 0;
  hr = 0;
  v10 = 0;
  if ( uSize )
  {
    while ( v9 >= 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::UI::StartScreen::IJumpListItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::UI::StartScreen::IJumpListItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
        &abiElement,
        (__m128i *)&pStorage[v10],
        &hr);
      v9 = hr;
      if ( hr >= 0 )
      {
        v9 = XWinRT::InterfaceEquals::operator()<Windows::Storage::Pickers::IPickerFileType>(
               v11,
               value,
               (Windows::Storage::Pickers::IPickerFileType *)abiElement._value,
               &fEquals);
        hr = v9;
        if ( v9 >= 0 && fEquals )
        {
          *found = 1;
          *index = v10;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(&abiElement._value);
          return (unsigned int)v9;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(&abiElement._value);
      if ( ++v10 >= uSize )
        return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
