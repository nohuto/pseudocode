/*
 * XREFs of ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800CDFD0
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800CDB4C (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800CDD5C (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800CE0BC (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoadingFunctions::ConvertIconToBitmap(
        CIconLoadingFunctions *this,
        HICON__ *hIcon,
        const tagSIZE *sizeBitmap,
        HBITMAP__ **phbm)
{
  HRESULT BitmapFromIconWithAlpha; // eax
  unsigned int v6; // edi
  HBITMAP__ *v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  CAutoHandle<HBITMAP__ *> shbmNonPremultiplied; // [rsp+40h] [rbp+18h] BYREF

  *phbm = 0LL;
  shbmNonPremultiplied._obj = 0LL;
  BitmapFromIconWithAlpha = CreateBitmapFromIconWithAlpha(hIcon, sizeBitmap->cx, &shbmNonPremultiplied._obj);
  v6 = BitmapFromIconWithAlpha;
  if ( BitmapFromIconWithAlpha < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Au,
      "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      BitmapFromIconWithAlpha);
  }
  else
  {
    v7 = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
    if ( pfnPremultiplyAlphaChannel == (HBITMAP__ *(__fastcall *)(HBITMAP__ *, int))-1LL )
    {
      GetProcFromComCtl32((__int64 (**)(...))&pfnPremultiplyAlphaChannel, (const char *)0x188);
      v7 = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
    }
    if ( v7 )
      v7 = (HBITMAP__ *)((__int64 (__fastcall *)(HBITMAP__ *, _QWORD))v7)(shbmNonPremultiplied._obj, 0LL);
    if ( v7 )
    {
      *phbm = v7;
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2Cu,
        "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        -2147024882);
    }
  }
  if ( shbmNonPremultiplied._obj )
    DeleteObject(shbmNonPremultiplied._obj);
  return v6;
}
