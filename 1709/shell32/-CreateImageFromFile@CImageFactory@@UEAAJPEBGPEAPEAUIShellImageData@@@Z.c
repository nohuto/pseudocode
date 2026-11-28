/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18001DB90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CImageData@@QEAA@XZ @ 0x18001D19C (--0CImageData@@QEAA@XZ.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x18001D340 (-Release@CImageData@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageFactory::CreateImageFromFile(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // edi
  CImageData *v6; // rax
  CImageData *v7; // rbx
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
    v5 = QISearch(v7, &stru_1804F9390, &GUID_0000010b_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1804F9390, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
    }
    CImageData::Release(v7);
  }
  return (unsigned int)v5;
}
