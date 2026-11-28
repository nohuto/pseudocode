/*
 * XREFs of ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x180182DDC
 * Callers:
 *     ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1801828BC (-s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x1800BF5B0 (-InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z.c)
 *     ??0CIAMSpecialWindow@@QEAA@XZ @ 0x180182E84 (--0CIAMSpecialWindow@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCIAMSpecialWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180182EEC (-InternalRelease@-$ComPtr@VCIAMSpecialWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIAMSpecialWindow,CIAMSpecialWindow,SPECIAL_WINDOW_INIT_DATA const * const &>(
        CIAMSpecialWindowBase **a1,
        const struct SPECIAL_WINDOW_INIT_DATA **a2)
{
  CIAMSpecialWindow *v4; // rax
  __int64 v5; // rdx
  CIAMSpecialWindowBase *v6; // rbx
  int v7; // edi
  CIAMSpecialWindowBase *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v9 = 0LL;
  v4 = (CIAMSpecialWindow *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CIAMSpecialWindow::CIAMSpecialWindow(v4);
    v9 = v6;
    v10 = 0LL;
    v7 = CIAMSpecialWindowBase::InitializeSpecialWindow(v6, *a2);
    if ( v7 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(CIAMSpecialWindowBase *))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CIAMSpecialWindow>::InternalRelease(&v9, v5);
  return (unsigned int)v7;
}
