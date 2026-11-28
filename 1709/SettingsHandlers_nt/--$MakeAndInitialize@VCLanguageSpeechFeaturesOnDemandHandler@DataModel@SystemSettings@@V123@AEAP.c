/*
 * XREFs of ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800D2310
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800D1264 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800D2590 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     ??0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D394 (--0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[2]>(
        __int64 *a1,
        __int64 *a2,
        SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler **a3,
        __int64 a4)
{
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *v8; // rax
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF

  v14[1] = -2LL;
  *a1 = 0LL;
  v8 = (SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *)operator new(
                                                                              0x168uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = (__int64)v8;
  if ( v8 )
  {
    v13 = v8;
    v10 = SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::CLanguageSpeechFeaturesOnDemandHandler(v8);
    v14[0] = v10;
    v13 = *a3;
    v12 = *a2;
    v15[0] = v10;
    v15[1] = &v12;
    v15[2] = &v13;
    v15[3] = a4;
    v9 = wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___(v15);
    if ( v9 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v10 + 32) + 8LL))(v10 + 32);
      *a1 = v10;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
