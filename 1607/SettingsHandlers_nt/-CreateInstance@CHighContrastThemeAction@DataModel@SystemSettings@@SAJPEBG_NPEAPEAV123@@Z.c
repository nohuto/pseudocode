/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x18005FBE4
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060AC0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@_N@Z @ 0x18005E3F0 (--0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        const unsigned __int16 *a1,
        char a2,
        struct SystemSettings::DataModel::CHighContrastThemeAction **a3)
{
  int v6; // edi
  SystemSettings::DataModel::CHighContrastThemeAction *v7; // rax
  SystemSettings::DataModel::CHighContrastThemeAction *v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  struct SystemSettings::DataModel::CHighContrastThemeAction *v11; // rbx
  STRSAFE_LPWSTR *v12; // rax
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-28h]
  SystemSettings::DataModel::CHighContrastThemeAction *v16; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v6 = -2147024882;
  v7 = (SystemSettings::DataModel::CHighContrastThemeAction *)operator new(
                                                                0xE0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = SystemSettings::DataModel::CHighContrastThemeAction::CHighContrastThemeAction(v7, a2);
    v16 = v8;
    v11 = v8;
    if ( v8 )
    {
      v12 = (STRSAFE_LPWSTR *)((char *)v8 + 208);
      v13 = -1LL;
      do
        ++v13;
      while ( a1[v13] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a1, v13, v15, v12);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        *a3 = v11;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v6;
}
