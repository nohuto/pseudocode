/*
 * XREFs of ??$MakeAndInitialize@VCFileInUsePLMResolver@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18040BA80
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040BDA0 (-CreateInstance@-$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CFileInUsePLMResolver@@QEAA@XZ @ 0x18040BAF8 (--0CFileInUsePLMResolver@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileInUsePLMResolver,IUnknown>(_QWORD *a1)
{
  CFileInUsePLMResolver *v2; // rax
  CFileInUsePLMResolver *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CFileInUsePLMResolver *)operator new((DirectUI *)0x228, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CFileInUsePLMResolver::CFileInUsePLMResolver(v2);
    v4 = (**(__int64 (__fastcall ***)(CFileInUsePLMResolver *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CFileInUsePLMResolver *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
