/*
 * XREFs of ??$MakeAndInitialize@VCTypedDataThumbnailHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F3444
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F39C0 (-CreateInstance@-$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTypedDataThumbnailHandler@@QEAA@XZ @ 0x1803F34D0 (--0CTypedDataThumbnailHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTypedDataThumbnailHandler,IUnknown>(_QWORD *a1)
{
  CTypedDataThumbnailHandler *v2; // rax
  CTypedDataThumbnailHandler *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CTypedDataThumbnailHandler *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CTypedDataThumbnailHandler::CTypedDataThumbnailHandler(v2);
    v4 = (**(__int64 (__fastcall ***)(CTypedDataThumbnailHandler *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CTypedDataThumbnailHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
