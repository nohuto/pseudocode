/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@AEBW4CloseButtonVisibility@@@Z @ 0x18013C02C
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BF98 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C0C4 (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x180144798 (--0CSwitchItemElementFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElementFactory,CSwitchItemElementFactory,enum CloseButtonVisibility const &>(
        CSwitchItemElementFactory **a1,
        int *a2)
{
  unsigned int v2; // edi
  CSwitchItemElementFactory *v5; // rax
  CSwitchItemElementFactory *v6; // rax
  int v7; // ecx
  CSwitchItemElementFactory *v8; // rbx
  CSwitchItemElementFactory *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (CSwitchItemElementFactory *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CSwitchItemElementFactory::CSwitchItemElementFactory(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_DWORD *)v6 + 74) = v7;
    (*(void (__fastcall **)(CSwitchItemElementFactory *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&v10);
  return v2;
}
