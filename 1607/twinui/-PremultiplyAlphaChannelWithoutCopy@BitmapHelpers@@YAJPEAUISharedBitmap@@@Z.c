/*
 * XREFs of ?PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x1803F0450
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x1803F02E0 (-PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     BitmapHelpers::PreMultiplyAlphaPixels @ 0x1803F0238 (BitmapHelpers--PreMultiplyAlphaPixels.c)
 */

__int64 __fastcall BitmapHelpers::PremultiplyAlphaChannelWithoutCopy(BitmapHelpers *this, struct ISharedBitmap *a2)
{
  int v3; // ebx
  _BYTE pv[4]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+32h] [rbp-16h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  HANDLE h; // [rsp+58h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(BitmapHelpers *, int *))(*(_QWORD *)this + 40LL))(this, &v10);
  if ( v3 >= 0 && v10 == 2 )
  {
    v3 = (*(__int64 (__fastcall **)(BitmapHelpers *, HANDLE *))(*(_QWORD *)this + 24LL))(this, &h);
    if ( v3 >= 0 )
    {
      if ( GetObjectW(h, 32, pv) && v9 )
      {
        if ( v8 == 32 )
          BitmapHelpers::PreMultiplyAlphaPixels(v6, v7, v9);
      }
      else
      {
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)v3;
}
