/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800A6C00
 * Callers:
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6B78 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18002F990 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x18006A970 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B238 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6D20 (-InternalRelease@-$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,CSwitchThumbnailDeviceManager,enum ThumbnailDeviceManagerFlags &>(
        CSwitchThumbnailDeviceManager **ppvObject,
        ThumbnailDeviceManagerFlags *arg1)
{
  CSwitchThumbnailDeviceManager *v4; // rax
  CAppLayoutItem *v5; // rax
  ThumbnailDeviceManagerFlags v6; // edx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CSwitchThumbnailDeviceManager *)operator new(0xE0uLL, &std::nothrow);
  if ( v4 )
  {
    CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v4);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v5);
    v6 = *arg1;
    ptr = object.ptr_;
    v8 = CSwitchThumbnailDeviceManager::RuntimeClassInitialize(object.ptr_, v6);
    if ( v8 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *ppvObject = ptr;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(&object);
  return (unsigned int)v8;
}
