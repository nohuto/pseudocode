/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_026a5617cafebf06d7ec9c65f44b49db___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x180233194
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_57066d854574134608ed42ca19ef7f2d___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___ @ 0x180233310 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180233310.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_93ca936718de5424e2363578205d3f8f___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x180285A48 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180285A48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator() @ 0x1802862B0 (_lambda_25cea832f8d4e6daf65d81467a74d0c7_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_026a5617cafebf06d7ec9c65f44b49db___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_93ca936718de5424e2363578205d3f8f>::()::__l2::<lambda_026a5617cafebf06d7ec9c65f44b49db> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_ab6e6cb28eb8d68103594b9f3fbd2147> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v3 + **op->actual, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(undo);
  }
  return (unsigned int)v7;
}
