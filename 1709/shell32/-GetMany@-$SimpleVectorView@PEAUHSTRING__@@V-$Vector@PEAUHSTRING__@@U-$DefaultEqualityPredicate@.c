/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x18032CFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_8765b1d322d3661890b2afe016513be3___lambda_abed2dbe4048f669ec8c19f3108ebafb___ @ 0x18032B9EC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18032B9EC.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
  int v13; // [rsp+88h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v5 = a5;
  v6 = 0LL;
  v11 = a4;
  v12 = (__int64)a5;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v6) = 0LL;
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v14 )
        break;
      a4 = v11;
    }
    v5 = (_DWORD *)v12;
  }
  *v5 = 0;
  v7 = *(_QWORD *)(a1 + 80);
  v9[0] = &v12;
  v10[0] = a1;
  v9[1] = &v11;
  v10[1] = &v13;
  v10[2] = &v14;
  v10[3] = &v11;
  v10[4] = &v12;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_8765b1d322d3661890b2afe016513be3___lambda_abed2dbe4048f669ec8c19f3108ebafb___(
           (unsigned int *)(a1 + 88),
           v7,
           (__int64)v10,
           (__int64)v9);
}
