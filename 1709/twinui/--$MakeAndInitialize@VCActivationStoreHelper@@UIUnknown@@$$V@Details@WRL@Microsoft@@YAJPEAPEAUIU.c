/*
 * XREFs of ??$MakeAndInitialize@VCActivationStoreHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016E774
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F300 (-CreateInstance@-$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationStoreHelper,IUnknown,>(IUnknown **result)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::Details::ModuleBase *v5; // rcx

  *result = 0LL;
  v2 = operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationStoreHelper>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    *(_QWORD *)v3 = CActivationStoreHelper::`vftable';
    v4 = ((__int64 (__fastcall *)(_DWORD *, GUID *, IUnknown **))CActivationStoreHelper::`vftable'[0])(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           result);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
