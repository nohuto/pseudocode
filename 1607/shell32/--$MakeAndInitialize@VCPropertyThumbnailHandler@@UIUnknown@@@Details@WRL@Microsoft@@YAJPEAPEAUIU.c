/*
 * XREFs of ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800023A0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180002310 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??0CPropertyThumbnailHandler@@QEAA@XZ @ 0x1800028B8 (--0CPropertyThumbnailHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown>(_QWORD *a1)
{
  CPropertyThumbnailHandler *v2; // rax
  CPropertyThumbnailHandler *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CPropertyThumbnailHandler *)operator new(0x80uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CPropertyThumbnailHandler::CPropertyThumbnailHandler(v2);
    v4 = (**(__int64 (__fastcall ***)(CPropertyThumbnailHandler *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPropertyThumbnailHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
