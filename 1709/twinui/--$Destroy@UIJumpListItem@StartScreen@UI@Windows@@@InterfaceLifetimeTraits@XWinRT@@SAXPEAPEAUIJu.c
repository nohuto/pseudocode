/*
 * XREFs of ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18001D87C
 * Callers:
 *     ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18001C370 (-GetAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLis.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_38c2c3025a519ddb6dde82e3df5b28b8___lambda_e2272d7ddc69316731c8d404f3d1c36e___ @ 0x1802ACED0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802ACED0.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_6968f3add8419c12da9d3a654ecc6f4e___lambda_34f524a4234dcc29da18d7630b6acf4c___ @ 0x1802ACF7C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802ACF7C.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PEAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@12@PEAJ@Z @ 0x1802AD7BC (--0-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWin.c)
 *     ??1?$AutoValue@PEAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@@XWinRT@@QEAA@XZ @ 0x1802ADD00 (--1-$AutoValue@PEAUIJumpListItem@StartScreen@UI@Windows@@U-$DefaultLifetimeTraits@PEAVJumpListIt.c)
 *     _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator() @ 0x1802ADEB0 (_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_--operator().c)
 *     ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802AFD40 (-GetMany@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpL.c)
 *     ?IndexOfInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPEAUIJumpListItem@StartScreen@UI@5@PEAIPEAE@Z @ 0x1802B0994 (-IndexOfInternal@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@P.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(
        Windows::UI::StartScreen::IJumpListItem **initializedElement)
{
  __int64 v2; // rcx

  v2 = (__int64)*initializedElement;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *initializedElement = 0LL;
  }
}
