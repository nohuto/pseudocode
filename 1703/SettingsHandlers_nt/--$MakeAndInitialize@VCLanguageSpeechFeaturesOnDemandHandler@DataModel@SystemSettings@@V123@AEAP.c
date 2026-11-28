/*
 * XREFs of ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800F4544
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800F3394 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800F47E8 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180165E14 (--0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[2]>(
        __int64 *a1,
        SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler **a2,
        _QWORD *a3,
        __int64 a4)
{
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *v8; // rax
  int v9; // ebx
  __int64 v10; // rdi
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *v12; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF

  v13[1] = -2LL;
  *a1 = 0LL;
  v15 = 0LL;
  v8 = (SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *)operator new(
                                                                              0x158uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  v13[0] = v8;
  if ( v8 )
  {
    v12 = v8;
    v10 = SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::CLanguageSpeechFeaturesOnDemandHandler(v8);
    v15 = v10;
    v13[0] = *a3;
    v12 = *a2;
    v14[0] = v10;
    v14[1] = &v12;
    v14[2] = v13;
    v14[3] = a4;
    v9 = wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___(v14);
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
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v15);
  return (unsigned int)v9;
}
