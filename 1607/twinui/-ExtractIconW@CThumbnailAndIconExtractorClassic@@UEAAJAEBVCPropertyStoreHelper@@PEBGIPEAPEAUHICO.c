/*
 * XREFs of ?ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180064630
 * Callers:
 *     ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180062550 (-Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::ExtractIconW(
        CThumbnailAndIconExtractorClassic *this,
        const struct CPropertyStoreHelper *a2,
        const WCHAR *a3,
        unsigned int a4,
        HICON *phiconLarge,
        HICON *phiconSmall,
        unsigned __int16 a7,
        unsigned __int16 a8)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx

  v8 = *((_QWORD *)this + 2);
  v9 = 0;
  if ( v8 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, HICON *, HICON *, int))(*(_QWORD *)v8 + 32LL))(
                           v8,
                           a3,
                           a4,
                           phiconLarge,
                           phiconSmall,
                           a7 | (a8 << 16));
  }
  else
  {
    if ( ExtractIconExW(a3, a4, phiconLarge, phiconSmall, 1u) )
      return v9;
    return (unsigned int)ResultFromKnownLastError();
  }
}
