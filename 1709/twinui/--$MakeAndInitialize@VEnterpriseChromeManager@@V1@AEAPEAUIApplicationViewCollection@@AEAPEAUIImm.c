/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180238C14
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x180239498 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x180238EF4 (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180239640 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802397C8 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
        EnterpriseChromeManager **result,
        IApplicationViewCollection **<args_0>,
        IImmersiveApplicationNotificationService **<args_1>)
{
  EnterpriseChromeManager *v6; // rax
  int v7; // edi
  EnterpriseChromeManager *v8; // rax
  EnterpriseChromeManager *v9; // rbx
  Microsoft::WRL::ComPtr<EnterpriseChromeManager> object; // [rsp+68h] [rbp+20h] BYREF

  *result = 0LL;
  v6 = (EnterpriseChromeManager *)operator new(0x178uLL, &std::nothrow);
  object.ptr_ = v6;
  if ( v6 )
  {
    EnterpriseChromeManager::EnterpriseChromeManager(v6);
    v9 = v8;
    object.ptr_ = v8;
    v7 = EnterpriseChromeManager::RuntimeClassInitialize(v8, *<args_0>, *<args_1>);
    if ( v7 >= 0 )
    {
      if ( v9 )
        _InterlockedIncrement(&v9->refcount_);
      *result = v9;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
