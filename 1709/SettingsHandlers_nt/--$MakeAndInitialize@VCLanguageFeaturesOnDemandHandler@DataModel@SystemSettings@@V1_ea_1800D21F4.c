/*
 * XREFs of ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY03$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY03$$CBW4PayloadType@@@Z @ 0x1800D21F4
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$03@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY03$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800D116C (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800D116C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x1800D26CC (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 *     ?Attach@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@Z @ 0x1800D4FC0 (-Attach@-$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEA.c)
 *     ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D230 (--0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[4]>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v16; // [rsp+80h] [rbp+20h] BYREF

  v14[1] = -2LL;
  *a1 = 0LL;
  v8 = (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)operator new(
                                                                        0x168uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v14[0] = v8;
    v10 = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler(v8);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler>::Attach(&v16, v10);
    v14[0] = *a3;
    v13 = *a2;
    v11 = (__int64)v16;
    v15[0] = v16;
    v15[1] = &v13;
    v15[2] = v14;
    v15[3] = a4;
    v9 = wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___(v15);
    if ( v9 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v11 + 32) + 8LL))(v11 + 32);
      *a1 = v11;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
