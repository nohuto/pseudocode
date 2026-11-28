/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPickerFileType@Pickers@Storage@5@@Z @ 0x1803B8720
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801C2418 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAU23456@@Z @ 0x180230714 (--$Construct@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Interface.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180452A8C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > *this,
        unsigned int count,
        Windows::Storage::Pickers::IPickerFileType **value)
{
  Windows::Storage::Pickers::IPickerFileType **v3; // rsi
  unsigned int v4; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int uSize; // eax
  Windows::Storage::Pickers::IPickerFileType **paT; // rax
  BehaviorEngineHelper *v12; // r14
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-28h] BYREF
  HRESULT guard; // [rsp+78h] [rbp+20h] OVERLAPPED BYREF

  guard = 0;
  v3 = 0LL;
  v4 = 0;
  if ( count )
  {
    v3 = (Windows::Storage::Pickers::IPickerFileType **)malloc(8LL * count);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = count;
  }
  v9 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      guard = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                &v3[v9],
                *value);
      v8 = guard;
      if ( guard < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++value;
      if ( (unsigned int)v9 >= v4 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
    v8 = guard;
    if ( guard >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      uSize = this->_uSize;
      v8 = 0;
      this->_uSize = v9;
      v9 = uSize;
      this->_uCapacity = v4;
      this->_uDemandCopy = 0;
      paT = this->_paT;
      this->_paT = v3;
      v3 = paT;
      ++this->_iVersion;
    }
    if ( acquired._pLock )
    {
      if ( acquired._pLock->kind == Kind_StaReentrancy )
        acquired._pLock->asSrl._val += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
      acquired._pLock = 0LL;
    }
  }
  if ( v3 )
  {
    if ( (_DWORD)v9 )
    {
      v12 = (BehaviorEngineHelper *)v3;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v12++);
        --v9;
      }
      while ( v9 );
    }
    free(v3);
  }
  if ( v8 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
                           (unsigned __int8)guard,
                           *(_BYTE *)&this->_evtVectorChanged,
                           this,
                           0LL,
                           0LL);
  return (unsigned int)v8;
}
