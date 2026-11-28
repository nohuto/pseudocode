/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@_N@Z @ 0x1801FB028
 * Callers:
 *     ?InsertAt@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@@Z @ 0x1801FB020 (-InsertAt@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-.c)
 *     ?Append@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@@Z @ 0x180214420 (-Append@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18001D768 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800B767C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800B7738 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180215734 (-ResizeStorage@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Window.c)
 *     ??$?0PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@?$AutoValue@PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@@XWinRT@@QEAA@AEBQEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAJ@Z @ 0x1804131C8 (--$-0PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@-$AutoValue@PE.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::InsertAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *this,
        unsigned int index,
        Windows::Storage::IStorageFolder *value,
        bool fLast)
{
  int v7; // ebx
  unsigned int uCapacity; // r9d
  int v9; // edx
  unsigned int uSize; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *v11; // rax
  Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation **paT; // rcx
  XWinRT::detail::ReentrancyGuard<0> guard; // [rsp+30h] [rbp-20h] BYREF
  HRESULT hr; // [rsp+34h] [rbp-1Ch] BYREF
  XWinRT::AutoValue<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > sNewValue; // [rsp+38h] [rbp-18h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+40h] [rbp-10h] BYREF
  Windows::Storage::IStorageFolder *v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = value;
  hr = 0;
  XWinRT::AutoValue<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::AutoValue<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
    (XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits> *)&sNewValue,
    &v18,
    &hr);
  v7 = hr;
  if ( hr >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
    v7 = hr;
    if ( hr >= 0 )
    {
      if ( fLast )
        index = this->_uSize;
      if ( index <= this->_uSize )
      {
        if ( this->_uSize >= 0x7FFFFFFF )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&guard);
          v7 = 0;
          uCapacity = this->_uCapacity;
          if ( this->_uSize + 1 <= uCapacity )
            goto LABEL_14;
          v9 = 1;
          if ( uCapacity + 1 <= (uCapacity >> 1) + uCapacity )
            v9 = uCapacity >> 1;
          v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::ResizeStorage(
                 this,
                 uCapacity + v9);
          if ( v7 >= 0 )
          {
LABEL_14:
            uSize = this->_uSize;
            if ( index < uSize
              && memmove_s(
                   &this->_paT[index + 1],
                   8LL * (this->_uCapacity - index - 1),
                   &this->_paT[index],
                   8LL * (uSize - index)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              v11 = sNewValue._value;
              paT = this->_paT;
              sNewValue._value = 0LL;
              paT[index] = v11;
              ++this->_uSize;
              ++this->_iVersion;
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( acquired._pLock )
    {
      if ( acquired._pLock->kind == Kind_StaReentrancy )
        acquired._pLock->asSrl._val += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
    }
    if ( v7 >= 0 )
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&sNewValue);
  return (unsigned int)v7;
}
