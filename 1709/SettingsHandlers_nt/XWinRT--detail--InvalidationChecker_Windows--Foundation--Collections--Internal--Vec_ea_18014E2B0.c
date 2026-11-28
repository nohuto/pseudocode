/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_ec2773e3019b2010a998204e2fcec4ba___lambda_5e3f64b2f85ee5ace51013f1a2dfd58d___ @ 0x18014E2B0
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x1801507E0 (-GetMany@-$SimpleVectorView@PEAUIInspectable@@V-$Vector@PEAUIInspectable@@UPropertyValueUInt32Eq.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x18014F648 (_lambda_cb2b7ed81ab2c163f1f217c20a682c8f_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_ec2773e3019b2010a998204e2fcec4ba___lambda_5e3f64b2f85ee5ace51013f1a2dfd58d___(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 80LL) + 128LL))(
           *(_QWORD *)(*(_QWORD *)a3 + 80LL),
           **(unsigned int **)(a3 + 8),
           **(unsigned int **)(a3 + 16),
           **(_QWORD **)(a3 + 24),
           **(_QWORD **)(a3 + 32));
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 144) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(a4, v9, v10);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
