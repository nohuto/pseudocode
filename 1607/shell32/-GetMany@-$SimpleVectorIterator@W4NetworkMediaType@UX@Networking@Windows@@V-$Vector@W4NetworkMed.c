/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@5@PEAI@Z @ 0x18054B3C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8295733eb3c1eb8b9ac4ae291ce6c32b_::operator() @ 0x18054AE04 (_lambda_8295733eb3c1eb8b9ac4ae291ce6c32b_--operator().c)
 *     _lambda_9b16cf2f11181c3df76d47e31161629a_::operator() @ 0x18054AE78 (_lambda_9b16cf2f11181c3df76d47e31161629a_--operator().c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,XWinRT::IntVersionTag,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  __int64 i; // rcx
  int v4; // ebx
  __int64 v5; // r15
  bool v6; // zf
  volatile signed __int32 *v7; // rsi
  unsigned __int32 v8; // r14d
  signed __int32 v9; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v13[6]; // [rsp+38h] [rbp-30h] BYREF
  signed __int32 v14; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  _DWORD *v18; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _DWORD *);
  v15 = a2;
  *v18 = 0;
  for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
    *(_DWORD *)(v16 + 4 * i) = 0;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 32);
  va_copy((va_list)v12, va1);
  va_copy((va_list)&v12[1], va);
  if ( v4 >= 0 )
  {
    v6 = *(_BYTE *)(a1 + 56) == 0;
    v13[0] = &v11;
    v7 = (volatile signed __int32 *)(a1 + 40);
    v11 = a1;
    v13[1] = &v15;
    va_copy((va_list)&v13[2], va);
    va_copy((va_list)&v13[3], va1);
    if ( v6 )
    {
      v8 = *v7;
      while ( 1 )
      {
        v4 = lambda_8295733eb3c1eb8b9ac4ae291ce6c32b_::operator()((__int64)v13, v8, &v14);
        if ( v4 < 0 )
          break;
        v9 = _InterlockedCompareExchange(v7, v14, v8);
        v6 = v8 == v9;
        v8 = v9;
        if ( v6 )
          break;
        lambda_9b16cf2f11181c3df76d47e31161629a_::operator()((__int64)v12);
      }
    }
    else
    {
      v4 = lambda_8295733eb3c1eb8b9ac4ae291ce6c32b_::operator()((__int64)v13, *(unsigned int *)v7, (_DWORD *)(a1 + 40));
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
        lambda_9b16cf2f11181c3df76d47e31161629a_::operator()((__int64)v12);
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
