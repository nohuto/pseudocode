/*
 * XREFs of ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x180183930
 * Callers:
 *     ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x1801828E0 (-GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDisplayInfo,IDisplayInfo,void const * &,CCacheTile const * &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // edi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v6 + 3) = 1;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDisplayInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    *v7 = &CDisplayInfo::`vftable';
    v9 = *a3;
    v7[3] = *a2;
    v7[2] = v9;
    v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(
            v7,
            &GUID_78d026f3_5f85_4f59_b8e3_3c2df2eefb8f,
            a1);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
