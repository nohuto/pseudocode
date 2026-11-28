/*
 * XREFs of ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800FF324
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800FE20C (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ResultFromException@V_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@wil@@YAJ$$QEAV_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@Z @ 0x1800FF5F8 (--$ResultFromException@V_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@wil@@YAJ$$QEAV_lambda_19442c.c)
 *     ??0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18016D008 (--0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EF4A8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[2]>(
        __int64 *a1,
        void **a2,
        _QWORD *a3,
        __int64 a4)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  void *v13; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  void *v16; // [rsp+80h] [rbp+20h] BYREF

  v14[1] = -2LL;
  *a1 = 0LL;
  v12 = 0LL;
  v16 = 0LL;
  v8 = operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  v14[0] = v8;
  if ( v8 )
  {
    v13 = v8;
    v10 = SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::CLanguageSpeechFeaturesOnDemandHandler((SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *)v8);
    v12 = v10;
    v16 = 0LL;
    v14[0] = *a3;
    v13 = *a2;
    v15[0] = v10;
    v15[1] = &v13;
    v15[2] = v14;
    v15[3] = a4;
    v9 = wil::ResultFromException<_lambda_19442c50d9a569d6546eed60b6f9aec7_>(v15);
    if ( v9 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v10 + 32) + 8LL))(v10 + 32);
      *a1 = v10;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v16);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v12);
  return (unsigned int)v9;
}
