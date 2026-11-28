/*
 * XREFs of ??$_DoWithInvalidationCheck@V_lambda_1c64e9f4249be012902dc65e3c18215e_@@V_lambda_8ce532b3bcc4d02cb3099d3e82cbf28b_@@@?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_1c64e9f4249be012902dc65e3c18215e_@@AEBV_lambda_8ce532b3bcc4d02cb3099d3e82cbf28b_@@@Z @ 0x1803DE338
 * Callers:
 *     ?get_Size@?$SimpleVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1803E5160 (-get_Size@-$SimpleVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PEAVFeedbackI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_1c64e9f4249be012902dc65e3c18215e_,_lambda_8ce532b3bcc4d02cb3099d3e82cbf28b_>(
        __int64 a1,
        _QWORD **a2,
        _DWORD ***a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v3 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*a2)[8] + 56LL))((*a2)[8], *a2[1]);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v5 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a3 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
