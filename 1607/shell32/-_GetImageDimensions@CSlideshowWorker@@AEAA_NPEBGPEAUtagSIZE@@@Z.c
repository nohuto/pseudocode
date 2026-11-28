/*
 * XREFs of ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x180557C7C
 * Callers:
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180557B38 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18007EA68 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSlideshowWorker::_GetImageDimensions(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  char v4; // di
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  struct IStream *v10; // [rsp+48h] [rbp-8h] BYREF
  CSlideshowWorker *v11; // [rsp+70h] [rbp+20h] BYREF
  LONG v12; // [rsp+88h] [rbp+38h] BYREF

  v11 = this;
  if ( (int)GetStreamFromParsingName(a2, (__int64)a2, &v10) < 0 )
    return 0;
  v4 = 1;
  v5 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           v10,
           0LL,
           0LL,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, 0LL, &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, CSlideshowWorker **, LONG *))(*(_QWORD *)v7 + 24LL))(v7, &v11, &v12);
        if ( v5 >= 0 )
        {
          a3->cx = (int)v11;
          a3->cy = v12;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  ((void (__fastcall *)(struct IStream *))v10->lpVtbl->Release)(v10);
  if ( v5 < 0 )
    return 0;
  return v4;
}
