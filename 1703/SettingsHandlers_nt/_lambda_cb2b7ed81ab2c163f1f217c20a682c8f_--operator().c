/*
 * XREFs of _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x180178E20
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180057CD4 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f7.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_ec2773e3019b2010a998204e2fcec4ba___lambda_5e3f64b2f85ee5ace51013f1a2dfd58d___ @ 0x180058088 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IInspecta.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_412c27ac6d2434dbd60921282802bd52___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180058294 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180058294.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo_____ptr64____XWinRT::IntVersionTag_::Do__lambda_e10133dd5a0a6d628bc70ac0c51c372d___lambda_ba7c07205ee256780f27cf975c80e545___ @ 0x180260298 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180260298.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180263D80 (-GetMany@-$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@Da.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1800C02F0 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

_DWORD **__fastcall lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
