/*
 * XREFs of ??$MakeAndInitialize@VFlightingAccountItem@DataModel@SystemSettings@@UISettingItem@23@AEAPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@7Internal@8@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEAUIWebAccount@Credentials@Security@Windows@@$$QEAPEAUITokenBrokerInternalStatics@Web@Authentication@8Internal@9@@Z @ 0x1801D9EC0
 * Callers:
 *     ?ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801DA9C4 (-ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0FlightingAccountItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA420 (--0FlightingAccountItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@FlightingAccountItem@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Z @ 0x1801DB864 (-RuntimeClassInitialize@FlightingAccountItem@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Cred.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingAccountItem,SystemSettings::DataModel::ISettingItem,Windows::Security::Credentials::IWebAccount * &,Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *>(
        _QWORD *a1,
        struct Windows::Security::Credentials::IWebAccount **a2,
        struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics **a3)
{
  SystemSettings::DataModel::FlightingAccountItem *v6; // rbx
  void *v7; // rax
  int v8; // edi
  SystemSettings::DataModel::FlightingAccountItem *v9; // rax
  struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *v10; // r8
  struct Windows::Security::Credentials::IWebAccount *v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v9 = (SystemSettings::DataModel::FlightingAccountItem *)SystemSettings::DataModel::FlightingAccountItem::FlightingAccountItem((SystemSettings::DataModel::FlightingAccountItem *)v7);
    v10 = *a3;
    v11 = *a2;
    v6 = v9;
    v13 = 0LL;
    v8 = SystemSettings::DataModel::FlightingAccountItem::RuntimeClassInitialize(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::FlightingAccountItem *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v13);
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::DataModel::FlightingAccountItem *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
