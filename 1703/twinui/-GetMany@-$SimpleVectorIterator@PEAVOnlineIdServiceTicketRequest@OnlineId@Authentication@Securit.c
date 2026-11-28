/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAI@Z @ 0x180218510
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d464f81641123eaba2bcd0b0c052140e_::operator() @ 0x180230FC8 (_lambda_d464f81641123eaba2bcd0b0c052140e_--operator().c)
 *     _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator() @ 0x1802862B0 (_lambda_25cea832f8d4e6daf65d81467a74d0c7_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,XWinRT::IntVersionTag,0>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0> *this,
        unsigned int capacity,
        Windows::Storage::Pickers::IPickerFileType **value,
        unsigned int *actual)
{
  __int64 i; // rcx
  HRESULT hrInvalid; // ebx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > *ptr; // r15
  bool v8; // zf
  volatile signed __int32 *p_uIndex; // rsi
  unsigned __int32 v10; // r14d
  signed __int32 v11; // eax
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0> *v13; // [rsp+20h] [rbp-48h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0>::GetMany::__l2::<lambda_25cea832f8d4e6daf65d81467a74d0c7> undoFn; // [rsp+28h] [rbp-40h] BYREF
  unsigned int uIndex[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int *v16; // [rsp+40h] [rbp-28h]
  Windows::Storage::Pickers::IPickerFileType ***v17; // [rsp+48h] [rbp-20h]
  unsigned int **v18; // [rsp+50h] [rbp-18h]
  signed __int32 v19; // [rsp+A0h] [rbp+38h]
  unsigned int v20; // [rsp+A8h] [rbp+40h] BYREF
  Windows::Storage::Pickers::IPickerFileType **v21; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int *v22; // [rsp+B8h] [rbp+50h] BYREF

  v22 = actual;
  v21 = value;
  v20 = capacity;
  *actual = 0;
  for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
    v21[i] = 0LL;
  hrInvalid = this->_checker._hrInvalid;
  ptr = this->_spVector.ptr_;
  undoFn.actual = &v22;
  undoFn.value = &v21;
  if ( hrInvalid >= 0 )
  {
    v8 = !this->_atomicUpdater._fSta;
    *(_QWORD *)uIndex = &v13;
    p_uIndex = (volatile signed __int32 *)&this->_uIndex;
    v13 = this;
    v16 = &v20;
    v17 = &v21;
    v18 = &v22;
    if ( v8 )
    {
      v10 = *p_uIndex;
      while ( 1 )
      {
        hrInvalid = lambda_d464f81641123eaba2bcd0b0c052140e_::operator()((unsigned int)uIndex, (unsigned int *)v10);
        if ( hrInvalid < 0 )
          break;
        v11 = _InterlockedCompareExchange(p_uIndex, v19, v10);
        v8 = v10 == v11;
        v10 = v11;
        if ( v8 )
          break;
        lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(&undoFn);
      }
    }
    else
    {
      hrInvalid = lambda_d464f81641123eaba2bcd0b0c052140e_::operator()(
                    (unsigned int)uIndex,
                    (unsigned int *)*(unsigned int *)p_uIndex);
    }
    if ( this->_checker._version._iVersion != ptr->_iVersion )
    {
      this->_checker._hrInvalid = -2147483636;
      if ( hrInvalid < 0 )
      {
        RoTransformError((unsigned int)hrInvalid, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(&undoFn);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)hrInvalid, 0LL);
  }
  return (unsigned int)hrInvalid;
}
