/*
 * XREFs of ?RuntimeClassInitialize@ChangeFlightingAccount@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Z @ 0x1801DB7F0
 * Callers:
 *     ??$MakeAndInitialize@VChangeFlightingAccount@DataModel@SystemSettings@@V123@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Details@WRL@Microsoft@@YAJPEAPEAVChangeFlightingAccount@DataModel@SystemSettings@@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@8Internal@9@@Z @ 0x1801D9E10 (--$MakeAndInitialize@VChangeFlightingAccount@DataModel@SystemSettings@@V123@AEAPEAUIWebAccount@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801DA690 (--4-$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWebAccou.c)
 */

__int64 __fastcall SystemSettings::DataModel::ChangeFlightingAccount::RuntimeClassInitialize(
        SystemSettings::DataModel::ChangeFlightingAccount *this,
        struct Windows::Security::Credentials::IWebAccount *a2,
        struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::operator=((__int64 *)this + 30, (__int64)a2);
  if ( *((struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics **)this + 31) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *((_QWORD *)this + 31);
    *((_QWORD *)this + 31) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  *((_DWORD *)this + 67) = 0;
  return 0LL;
}
