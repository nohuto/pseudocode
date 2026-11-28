/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAI@Z @ 0x180317F20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator() @ 0x180330C54 (_lambda_25cea832f8d4e6daf65d81467a74d0c7_--operator().c)
 *     _lambda_17797c42898201965bc2bfbd40ae3a90_::operator() @ 0x1804938DC (_lambda_17797c42898201965bc2bfbd40ae3a90_--operator().c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,XWinRT::IntVersionTag,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  __int64 i; // rcx
  int v4; // ebx
  __int64 v5; // r15
  bool v6; // zf
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int32 v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  signed __int32 v13; // eax
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v17[6]; // [rsp+38h] [rbp-30h] BYREF
  signed __int32 v18; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  _DWORD *v22; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _DWORD *);
  v19 = a2;
  *v22 = 0;
  for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
    *(_QWORD *)(v20 + 8 * i) = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 32);
  va_copy((va_list)v16, va1);
  va_copy((va_list)&v16[1], va);
  if ( v4 >= 0 )
  {
    v6 = *(_BYTE *)(a1 + 56) == 0;
    v17[0] = &v15;
    v7 = (volatile signed __int32 *)(a1 + 40);
    v15 = a1;
    v17[1] = &v19;
    va_copy((va_list)&v17[2], va);
    va_copy((va_list)&v17[3], va1);
    if ( v6 )
    {
      v10 = *v7;
      while ( 1 )
      {
        v4 = lambda_17797c42898201965bc2bfbd40ae3a90_::operator()(v17, v10, &v18);
        if ( v4 < 0 )
          break;
        v13 = _InterlockedCompareExchange(v7, v18, v10);
        v6 = v10 == v13;
        v10 = v13;
        if ( v6 )
          break;
        lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(v16, v11, v12);
      }
    }
    else
    {
      v4 = lambda_17797c42898201965bc2bfbd40ae3a90_::operator()(v17, *(unsigned int *)v7, a1 + 40);
    }
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v5 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v4 < 0 )
      {
        RoTransformError((unsigned int)v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(v16, v8, v9);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
