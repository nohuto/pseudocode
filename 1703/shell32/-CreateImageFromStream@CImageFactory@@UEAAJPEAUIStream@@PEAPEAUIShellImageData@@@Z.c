/*
 * XREFs of ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x180005E20
 * Callers:
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 * Callees:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x180006130 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 *     ??0CImageData@@QEAA@XZ @ 0x18002C998 (--0CImageData@@QEAA@XZ.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x18002CA30 (-Release@CImageData@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageFactory::CreateImageFromStream(
        CImageFactory *this,
        struct IStream *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // ebx
  CImageData *v6; // rax
  CImageData *v7; // rdi
  __int64 (__fastcall *v8)(CImageData *__hidden, struct IStream *); // rax
  HRESULT v9; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = (CImageData *)DirectUI::HAllocAndZero((DirectUI *)0xC8, (unsigned __int64)a2);
  if ( v6 )
    v7 = CImageData::CImageData(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1804DFF70, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CImageData *__hidden, struct IStream *))(*(_QWORD *)ppv + 40LL);
      if ( v8 == CImageData::Load )
        v9 = CImageData::Load((CImageData *)ppv, a2);
      else
        v9 = v8((CImageData *)ppv, a2);
      v5 = v9;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1804DFF70, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
    }
    CImageData::Release(v7);
  }
  return (unsigned int)v5;
}
