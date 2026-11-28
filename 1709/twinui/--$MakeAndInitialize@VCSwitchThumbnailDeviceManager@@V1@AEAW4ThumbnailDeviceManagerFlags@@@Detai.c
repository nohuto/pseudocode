/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800B4B2C
 * Callers:
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4AA4 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x180060AF0 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800613D8 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180085B0C (-InternalRelease@-$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,CSwitchThumbnailDeviceManager,enum ThumbnailDeviceManagerFlags &>(
        CSwitchThumbnailDeviceManager **result,
        ThumbnailDeviceManagerFlags *<args_0>)
{
  CSwitchThumbnailDeviceManager *v4; // rax
  CAppLayoutItem *v5; // rax
  ThumbnailDeviceManagerFlags v6; // edx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CSwitchThumbnailDeviceManager *)operator new(0xF8uLL, &std::nothrow);
  if ( v4 )
  {
    CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v5);
    v6 = *<args_0>;
    ptr = object.ptr_;
    v8 = CSwitchThumbnailDeviceManager::RuntimeClassInitialize(object.ptr_, v6);
    if ( v8 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
