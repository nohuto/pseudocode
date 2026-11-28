/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18004A4F0
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800489B0 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 * Callees:
 *     ?Load@CImageData@@UEAAJPEBGK@Z @ 0x180048DA0 (-Load@CImageData@@UEAAJPEBGK@Z.c)
 *     ??0CImageData@@QEAA@XZ @ 0x180048FB4 (--0CImageData@@QEAA@XZ.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x180049050 (-Release@CImageData@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageFactory::CreateImageFromFile(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // ebx
  CImageData *v6; // rax
  CImageData *v7; // rdi
  __int64 (__fastcall *v8)(CImageData *, const unsigned __int16 *); // rax
  HRESULT v9; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CImageData *)DirectUI::HAllocAndZero((DirectUI *)0xC8, (unsigned __int64)a2);
  if ( v6 )
    v7 = CImageData::CImageData(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805876A0, &GUID_0000010b_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CImageData *, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL);
      if ( v8 == CImageData::Load )
        v9 = CImageData::Load((CImageData *)ppv, a2);
      else
        v9 = ((__int64 (__fastcall *)(void *, const unsigned __int16 *, _QWORD))v8)(ppv, a2, 0LL);
      v5 = v9;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1805876A0, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
    }
    CImageData::Release(v7);
  }
  return (unsigned int)v5;
}
