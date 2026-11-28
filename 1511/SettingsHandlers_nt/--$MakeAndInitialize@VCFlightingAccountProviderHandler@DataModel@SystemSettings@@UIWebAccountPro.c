/*
 * XREFs of ??$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Z @ 0x1801BC108
 * Callers:
 *     ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801BC874 (-AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001A9E4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFlightingAccountProviderHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BC244 (--0CFlightingAccountProviderHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingAccountProviderHandler,Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,HWND__ * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // esi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CFlightingAccountProviderHandler::CFlightingAccountProviderHandler((SystemSettings::DataModel::CFlightingAccountProviderHandler *)v5);
    v9 = 0LL;
    v4 = v6;
    *(_QWORD *)(v6 + 24) = *a2;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(v6, &GUID_b7de5527_4c8f_42dd_84da_5ec493abdb9a, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v9);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
