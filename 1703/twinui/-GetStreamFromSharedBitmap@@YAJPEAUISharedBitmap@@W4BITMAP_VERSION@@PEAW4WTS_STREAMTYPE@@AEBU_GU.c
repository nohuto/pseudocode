/*
 * XREFs of ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC808
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803EC278 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803ECB1C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0338 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall GetStreamFromSharedBitmap(
        ISharedBitmap *psb,
        BITMAP_VERSION pStreamType,
        WTS_STREAMTYPE *ppv,
        HBITMAP__ *a4,
        void **bmpv)
{
  void **v5; // rdi
  __int64 result; // rax
  BITMAP_VERSION v8; // edx
  const _GUID *v9; // r9
  HBITMAP__ *hbmp; // [rsp+58h] [rbp+20h] BYREF

  hbmp = a4;
  v5 = bmpv;
  *ppv = WTSST_BMP;
  *v5 = 0LL;
  result = ((__int64 (__fastcall *)(ISharedBitmap *, HBITMAP__ **))psb->GetSharedBitmap)(psb, &hbmp);
  if ( (int)result >= 0 )
    return GetStreamFromHBITMAP(hbmp, v8, ppv, v9, v5);
  return result;
}
