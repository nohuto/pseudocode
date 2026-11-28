/*
 * XREFs of ?GetMany@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPickerFileType@Pickers@Storage@5@PEAI@Z @ 0x1803AFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAU23456@@Z @ 0x180230714 (--$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Interface.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Storage::Pickers::IPickerFileType **value,
        unsigned int *actual)
{
  BehaviorEngineHelper *v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int uSize; // r12d
  int v12; // edi
  __int64 v13; // rax
  unsigned int i; // ecx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+28h] [rbp-50h] BYREF
  void *v17; // [rsp+80h] [rbp+8h]
  HRESULT hr; // [rsp+90h] [rbp+18h] BYREF

  v5 = (BehaviorEngineHelper *)value;
  v6 = capacity;
  v9 = 0LL;
  v10 = 0;
  uSize = 0;
  hr = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v17 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v17 = operator new[](v6, &std::nothrow)) != 0LL )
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
        if ( (_DWORD)v6 )
        {
          do
          {
            if ( v10 + startIndex >= uSize )
              break;
            v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                    (Windows::Storage::Pickers::IPickerFileType **)&v5[v10],
                    (&this->_paT[v10])[startIndex]);
            if ( v12 < 0 )
              break;
            ++v10;
          }
          while ( v10 < (unsigned int)v6 );
        }
      }
      else if ( (_DWORD)v6 )
      {
        do
        {
          v13 = (unsigned int)v9 + startIndex;
          if ( (unsigned int)v13 >= uSize )
            break;
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                  (Windows::Storage::Pickers::IPickerFileType **)&v5[v9],
                  this->_paT[v13]);
          if ( v12 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < (unsigned int)v6 );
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
    if ( (_DWORD)v9 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v5++);
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v12 = 0;
        LODWORD(v9) = v9 + 1;
      }
    }
    *actual = v9;
  }
  operator delete[](v17);
  return (unsigned int)v12;
}
