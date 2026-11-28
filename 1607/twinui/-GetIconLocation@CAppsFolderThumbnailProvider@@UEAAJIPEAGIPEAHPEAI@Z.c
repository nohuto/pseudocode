/*
 * XREFs of ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800625D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800646B0 (-GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::GetIconLocation(
        CAppsFolderThumbnailProvider *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  CThumbnailAndIconExtractorClassic *v6; // r10
  const struct CPropertyStoreHelper *v7; // r11
  unsigned int v8; // edx
  __int64 (__fastcall *v9)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *); // rax
  unsigned int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a2 & 0x400) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsthumb.cpp",
      (const char *)0x80070057LL,
      v11);
    return 2147942487LL;
  }
  else
  {
    v6 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 4);
    v7 = (CAppsFolderThumbnailProvider *)((char *)this + 40);
    v8 = a2 & 0xFFFFFB7F | 0x400;
    v9 = *(__int64 (__fastcall **)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CThumbnailAndIconExtractorClassic::GetIconLocation )
      return CThumbnailAndIconExtractorClassic::GetIconLocation(v6, v7, v8, a3, a4, a5, a6);
    else
      return v9(v6, v7, v8, a3, a4, a5, a6);
  }
}
