/*
 * XREFs of ??$MakeAndInitialize@VCTypedDataThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803867B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180386DF0 (-CreateInstance@-$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CTypedDataThumbnailHandler@@QEAA@XZ @ 0x180386828 (--0CTypedDataThumbnailHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTypedDataThumbnailHandler,IUnknown,>(_QWORD *a1)
{
  CTypedDataThumbnailHandler *v2; // rax
  unsigned int v3; // edi
  CTypedDataThumbnailHandler *v4; // rbx

  *a1 = 0LL;
  v2 = (CTypedDataThumbnailHandler *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CTypedDataThumbnailHandler::CTypedDataThumbnailHandler(v2);
    v3 = (**(__int64 (__fastcall ***)(CTypedDataThumbnailHandler *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CTypedDataThumbnailHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
