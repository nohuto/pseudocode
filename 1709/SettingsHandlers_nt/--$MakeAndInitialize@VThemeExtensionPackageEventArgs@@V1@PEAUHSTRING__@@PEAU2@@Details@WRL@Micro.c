/*
 * XREFs of ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18023B87C
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18023B91C (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_18023B91C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0ThemeExtensionPackageEventArgs@@QEAA@XZ @ 0x18023BC08 (--0ThemeExtensionPackageEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1802409DC (-RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
        ThemeExtensionPackageEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  ThemeExtensionPackageEventArgs *v6; // rax
  int v7; // edi
  ThemeExtensionPackageEventArgs *v8; // rax
  HSTRING v9; // r8
  HSTRING v10; // rdx
  ThemeExtensionPackageEventArgs *v11; // rbx
  ThemeExtensionPackageEventArgs *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (ThemeExtensionPackageEventArgs *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = ThemeExtensionPackageEventArgs::ThemeExtensionPackageEventArgs(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = ThemeExtensionPackageEventArgs::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
