/*
 * XREFs of ?_Initialize@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1802191D8
 * Callers:
 *     ?GetSettingsCollection@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@MEAAJXZ @ 0x1802077B0 (-GetSettingsCollection@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@V.c)
 *     ?get_IsApplicable@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021B4D0 (-get_IsApplicable@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@12@XZ @ 0x1801FC074 (--$Make@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCSetupFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSetupFingerprintPassword@DataModel@SystemSettings@@@12@XZ @ 0x1801FC47C (--$Make@VCSetupFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::_Initialize(
        __int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  char v16; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 240) )
  {
    v3 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSetupFingerprintPassword>(&v15);
    v4 = 0LL;
    if ( &v16 != (char *)v3 )
    {
      v4 = *v3;
      *v3 = 0LL;
    }
    v5 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 240) = v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v6 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( !*(_QWORD *)(a1 + 248) )
  {
    v7 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveFingerprintPassword>(&v15);
    v8 = 0LL;
    if ( &v16 != (char *)v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
    }
    v9 = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 248) = v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = *(_QWORD *)(a1 + 240);
  if ( v11 && (v12 = *(_QWORD *)(a1 + 248)) != 0 )
  {
    if ( *(_QWORD *)(v11 + 248) != v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v13 = *(_QWORD *)(v11 + 248);
      *(_QWORD *)(v11 + 248) = v12;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
