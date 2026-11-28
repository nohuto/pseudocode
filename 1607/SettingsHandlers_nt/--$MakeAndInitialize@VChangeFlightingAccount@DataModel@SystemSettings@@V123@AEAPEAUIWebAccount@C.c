/*
 * XREFs of ??$MakeAndInitialize@VChangeFlightingAccount@DataModel@SystemSettings@@V123@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Details@WRL@Microsoft@@YAJPEAPEAVChangeFlightingAccount@DataModel@SystemSettings@@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@8Internal@9@@Z @ 0x1801D9E10
 * Callers:
 *     ?RuntimeClassInitialize@FlightingAccountItem@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Z @ 0x1801DB864 (-RuntimeClassInitialize@FlightingAccountItem@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Cred.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ChangeFlightingAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA38C (--0ChangeFlightingAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ChangeFlightingAccount@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Z @ 0x1801DB7F0 (-RuntimeClassInitialize@ChangeFlightingAccount@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Cr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::ChangeFlightingAccount,SystemSettings::DataModel::ChangeFlightingAccount,Windows::Security::Credentials::IWebAccount * &,Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics * &>(
        SystemSettings::DataModel::ChangeFlightingAccount **a1,
        struct Windows::Security::Credentials::IWebAccount **a2,
        struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics **a3)
{
  void *v6; // rax
  int v7; // edi
  SystemSettings::DataModel::ChangeFlightingAccount *v8; // rax
  struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *v9; // r8
  struct Windows::Security::Credentials::IWebAccount *v10; // rdx
  SystemSettings::DataModel::ChangeFlightingAccount *v11; // rbx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::ChangeFlightingAccount *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = (SystemSettings::DataModel::ChangeFlightingAccount *)SystemSettings::DataModel::ChangeFlightingAccount::ChangeFlightingAccount((SystemSettings::DataModel::ChangeFlightingAccount *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = 0LL;
    v14 = v8;
    v7 = SystemSettings::DataModel::ChangeFlightingAccount::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(SystemSettings::DataModel::ChangeFlightingAccount *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
