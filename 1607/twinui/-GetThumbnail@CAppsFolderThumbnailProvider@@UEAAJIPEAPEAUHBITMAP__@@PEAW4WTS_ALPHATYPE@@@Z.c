/*
 * XREFs of ?GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180062640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::GetThumbnail(
        CAppsFolderThumbnailProvider *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  const struct CPropertyStoreHelper *v4; // r10
  CThumbnailAndIconExtractorClassic *v5; // rcx
  __int64 (__fastcall *v6)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, HBITMAP *); // rax

  *a4 = WTSAT_UNKNOWN;
  v4 = (CAppsFolderThumbnailProvider *)((char *)this + 56);
  *a3 = 0LL;
  v5 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 6);
  v6 = *(__int64 (__fastcall **)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, HBITMAP *))(*(_QWORD *)v5 + 8LL);
  if ( v6 == CThumbnailAndIconExtractorClassic::GetThumbnail )
    return CThumbnailAndIconExtractorClassic::GetThumbnail(v5, v4, a2, a3);
  else
    return v6(v5, v4, a2, a3);
}
