/*
 * XREFs of ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x1800F4304
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800F31A0 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x1800F4754 (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     ?Attach@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@Z @ 0x1800F72A0 (-Attach@-$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEA.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180165CB0 (--0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[1]>(
        _QWORD *a1,
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **a2,
        _QWORD *a3,
        __int64 a4)
{
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v13; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF

  v14[1] = -2LL;
  *a1 = 0LL;
  v16 = 0LL;
  v8 = (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)operator new(
                                                                        0x158uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = v8;
  if ( v8 )
  {
    v13 = v8;
    v10 = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler(v8);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler>::Attach(&v16, v10);
    v14[0] = *a3;
    v13 = *a2;
    v11 = v16;
    v15[0] = v16;
    v15[1] = &v13;
    v15[2] = v14;
    v15[3] = a4;
    v9 = wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___(v15);
    if ( v9 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v11 + 32) + 8LL))(v11 + 32);
      *a1 = v11;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v16);
  return (unsigned int)v9;
}
