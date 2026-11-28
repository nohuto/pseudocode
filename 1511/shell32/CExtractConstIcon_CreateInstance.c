/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x1804F0310
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CExtractConstIcon@@QEAA@XZ @ 0x1804EFB00 (--0CExtractConstIcon@@QEAA@XZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804EFF70 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1804F0020 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CExtractConstIcon *v5; // rax
  IUnknown *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CExtractConstIcon *)DirectUI::HAllocAndZero((DirectUI *)0x488);
  if ( v5 )
    v6 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CExtractConstIcon::QueryInterface(v6, a2, a3);
    CExtractConstIcon::Release((CExtractConstIcon *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
