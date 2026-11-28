/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x18032CEA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_d1d121dd63d9572468bcea17109a82be___lambda_9b9de0b91d69c796d27e696c2ae86be7___ @ 0x18032B72C (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_d1d121dd63d9572468bcea17109a82be___lambda_9b.c)
 *     _lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator() @ 0x18032C120 (_lambda_abed2dbe4048f669ec8c19f3108ebafb_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rsi
  int updated; // eax
  _QWORD v10[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+30h] BYREF

  v15 = a2;
  v11 = a3;
  v4 = 0LL;
  v12 = a4;
  for ( *a4 = 0; (unsigned int)v4 < v15; v4 = (unsigned int)(v4 + 1) )
    *(_QWORD *)(v11 + 8 * v4) = 0LL;
  v6 = *(_DWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 72);
  v14[0] = &v12;
  v14[1] = &v11;
  if ( v6 >= 0 )
  {
    v13 = a1;
    v10[0] = &v13;
    v10[1] = &v15;
    v10[2] = &v11;
    v10[3] = &v12;
    updated = XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_d1d121dd63d9572468bcea17109a82be___lambda_9b9de0b91d69c796d27e696c2ae86be7___(
                (volatile signed __int32 *)(a1 + 80),
                (__int64)v10,
                (__int64)v14);
    v6 = updated;
    if ( *(_DWORD *)(a1 + 92) != *(_DWORD *)(v7 + 128) )
    {
      *(_DWORD *)(a1 + 88) = -2147483636;
      if ( updated < 0 )
      {
        RoTransformError((unsigned int)updated, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator()((__int64)v14);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0LL);
  }
  return (unsigned int)v6;
}
