/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@PEAI@Z @ 0x180231BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAU23456@@Z @ 0x180230714 (--$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Interface.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation **value,
        unsigned int *actual)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  BehaviorEngineHelper *v7; // r14
  unsigned int v10; // r15d
  unsigned int uSize; // r12d
  int v12; // edi
  __int64 v13; // rax
  unsigned int i; // ecx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+20h] [rbp-48h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]
  HRESULT hr; // [rsp+80h] [rbp+18h] BYREF

  v5 = capacity;
  v6 = 0LL;
  v7 = (BehaviorEngineHelper *)value;
  hr = 0;
  v10 = 0;
  uSize = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v17 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v17 = operator new[](v5, &std::nothrow)) != 0LL )
  {
    v12 = hr;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    uSize = this->_uSize;
    if ( startIndex > uSize )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 )
    {
      if ( this->_uDemandCopy )
      {
        if ( (_DWORD)v5 )
        {
          do
          {
            if ( v10 + startIndex >= uSize )
              break;
            v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                    (Windows::Storage::Pickers::IPickerFileType **)&v7[v10],
                    (Windows::Storage::Pickers::IPickerFileType *)(&this->_paT[v10])[startIndex]);
            if ( v12 < 0 )
              break;
            ++v10;
          }
          while ( v10 < (unsigned int)v5 );
        }
      }
      else if ( (_DWORD)v5 )
      {
        do
        {
          v13 = (unsigned int)v6 + startIndex;
          if ( (unsigned int)v13 >= uSize )
            break;
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                  (Windows::Storage::Pickers::IPickerFileType **)&v7[v6],
                  (Windows::Storage::Pickers::IPickerFileType *)this->_paT[v13]);
          if ( v12 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v7++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v12 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *actual = v6;
  }
  operator delete(v17);
  return (unsigned int)v12;
}
