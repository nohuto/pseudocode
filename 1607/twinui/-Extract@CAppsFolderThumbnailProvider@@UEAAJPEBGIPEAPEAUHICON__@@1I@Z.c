/*
 * XREFs of ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180062550
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180064630 (-ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICO.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAppsFolderThumbnailProvider::Extract(
        CAppsFolderThumbnailProvider *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  CThumbnailAndIconExtractorClassic *v6; // r11
  const struct CPropertyStoreHelper *v7; // rdi
  int (*v8)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int, unsigned int); // rax
  unsigned int v10; // [rsp+38h] [rbp-20h]

  v6 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 4);
  v7 = (CAppsFolderThumbnailProvider *)((char *)this + 40);
  v10 = HIWORD(a6);
  v8 = *(int (**)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int, unsigned int))(*(_QWORD *)v6 + 24LL);
  if ( v8 == CThumbnailAndIconExtractorClassic::ExtractIconW )
    return CThumbnailAndIconExtractorClassic::ExtractIconW(v6, v7, a2, a3, a4, a5, (unsigned __int16)a6, v10);
  else
    return ((__int64 (__fastcall *)(CThumbnailAndIconExtractorClassic *, const struct CPropertyStoreHelper *, const unsigned __int16 *, _QWORD, HICON *, HICON *, _DWORD, unsigned int))v8)(
             v6,
             v7,
             a2,
             a3,
             a4,
             a5,
             (unsigned __int16)a6,
             v10);
}
