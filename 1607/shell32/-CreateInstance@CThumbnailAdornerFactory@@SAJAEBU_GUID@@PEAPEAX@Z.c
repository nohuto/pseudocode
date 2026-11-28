/*
 * XREFs of ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800422EC
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800407A8 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180040888 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  CThumbnailAdornerFactory *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (CThumbnailAdornerFactory *)a1;
  v3 = -2147024882;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  if ( v4 )
  {
    *(_QWORD *)v4 = &CThumbnailAdornerFactory::`vftable';
    `vector constructor iterator'(
      (NULLABLESTRING *)(v4 + 2),
      8uLL,
      4uLL,
      (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
    v4[10] = 1;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = (CThumbnailAdornerFactory *)v4;
  if ( v4 )
    v3 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, void **))v4)(v4, &GUID_96d6d103_675d_4158_bd69_fd4021e1224b, a2);
  ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(&v6);
  return v3;
}
