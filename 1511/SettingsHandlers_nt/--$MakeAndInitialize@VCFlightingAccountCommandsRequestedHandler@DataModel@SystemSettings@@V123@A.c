/*
 * XREFs of ??$MakeAndInitialize@VCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@V123@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEBQEAUHWND__@@@Z @ 0x1801B3138
 * Callers:
 *     ?LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801B7454 (-LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001A9E4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3D28 (--0CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler,SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler,HWND__ * const &>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = (_QWORD *)SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::CFlightingAccountCommandsRequestedHandler((SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *)v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    v6[3] = v7;
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
