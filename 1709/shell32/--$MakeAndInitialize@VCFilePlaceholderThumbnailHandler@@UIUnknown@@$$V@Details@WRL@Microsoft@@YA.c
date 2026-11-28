/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037F874
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037F9F0 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CFilePlaceholderThumbnailHandler@@QEAA@XZ @ 0x18037F8E8 (--0CFilePlaceholderThumbnailHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderThumbnailHandler,IUnknown,>(_QWORD *a1)
{
  CFilePlaceholderThumbnailHandler *v2; // rax
  unsigned int v3; // edi
  CFilePlaceholderThumbnailHandler *v4; // rbx

  *a1 = 0LL;
  v2 = (CFilePlaceholderThumbnailHandler *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CFilePlaceholderThumbnailHandler::CFilePlaceholderThumbnailHandler(v2);
    v3 = (**(__int64 (__fastcall ***)(CFilePlaceholderThumbnailHandler *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CFilePlaceholderThumbnailHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
