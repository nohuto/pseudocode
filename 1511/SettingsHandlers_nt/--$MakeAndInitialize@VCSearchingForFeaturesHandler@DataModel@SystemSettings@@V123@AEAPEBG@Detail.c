/*
 * XREFs of ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800F8178
 * Callers:
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FDC50 (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001A9E4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e982336076ab285f6ad04d864de_@@@Z @ 0x1800F8280 (--$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e.c)
 *     ??0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180145F58 (--0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CSearchingForFeaturesHandler,SystemSettings::DataModel::CSearchingForFeaturesHandler,unsigned short const * &>(
        __int64 *a1,
        void **a2)
{
  void *v4; // rax
  int v5; // ebx
  __int64 v6; // rsi
  _QWORD v8[3]; // [rsp+28h] [rbp-18h] BYREF
  void *v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+40h] BYREF
  void *v11; // [rsp+88h] [rbp+48h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v4 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v11 = v4;
  if ( v4 )
  {
    v8[0] = v4;
    v6 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CSearchingForFeaturesHandler((SystemSettings::DataModel::CSearchingForFeaturesHandler *)v4);
    v10 = v6;
    v9 = 0LL;
    v11 = *a2;
    v8[0] = v6;
    v8[1] = &v11;
    v5 = wil::ResultFromException<_lambda_009d0e982336076ab285f6ad04d864de_>(v8);
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 32) + 8LL))(v6 + 32);
      *a1 = v6;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v9);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  return (unsigned int)v5;
}
