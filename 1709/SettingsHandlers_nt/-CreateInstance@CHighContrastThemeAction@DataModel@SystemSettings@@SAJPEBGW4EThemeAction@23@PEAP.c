/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x180073AF0
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180074130 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006A8FC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z @ 0x180072F58 (--0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        const wchar_t *a1,
        int a2,
        __int64 *a3)
{
  int v6; // edi
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v6 = -2147024882;
  *a3 = 0LL;
  v7 = 0LL;
  v14 = 0LL;
  v8 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v7 = SystemSettings::DataModel::CHighContrastThemeAction::CHighContrastThemeAction((__int64)v8, a2);
    v14 = v7;
  }
  if ( v7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a1[v11] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a1, v11, v13, (STRSAFE_LPWSTR *)(v7 + 224));
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      *a3 = v7;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v6;
}
