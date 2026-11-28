/*
 * XREFs of ??$MakeAndInitialize@VCActivationStoreHelper@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180197434
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180197D80 (-CreateInstance@-$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationStoreHelper,IUnknown>(IUnknown **ppvObject)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx
  unsigned int v5; // edi

  *ppvObject = 0LL;
  v2 = operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationStoreHelper,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    *(_QWORD *)v3 = CActivationStoreHelper::`vftable';
    v5 = ((__int64 (__fastcall *)(_DWORD *, GUID *, IUnknown **))CActivationStoreHelper::`vftable'[0])(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           ppvObject);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
