/*
 * XREFs of ?GetUILanguage@@YAJPEAPEAG@Z @ 0x1804C1FC0
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUILanguage(wchar_t **ppszUILanguage)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  IConnectedSearchContextManager *v4; // rbx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IConnectedSearchContextManager> spCtxMgr; // [rsp+60h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spShellServiceProvider; // [rsp+68h] [rbp+18h] BYREF

  *ppszUILanguage = 0LL;
  spShellServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spShellServiceProvider.ptr_);
  if ( Instance >= 0 )
  {
    spCtxMgr.ptr_ = 0LL;
    ptr = spShellServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCtxMgr);
    Instance = ptr->QueryService(
                 ptr,
                 &IID_IConnectedSearchSettingsManager,
                 &GUID_9a1ebed9_a7d8_4caa_a809_155fdb12b22d,
                 (void **)&spCtxMgr.ptr_);
    if ( Instance >= 0 )
    {
      memset(&spszUILanguage, 0, sizeof(spszUILanguage));
      v4 = spCtxMgr.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
      spszUILanguage._cchStringData = -1LL;
      spszUILanguage._cchStringDataCapacity = -1LL;
      Instance = v4->GetUILanguage(v4, &spszUILanguage._pszStringData);
      if ( Instance >= 0 )
      {
        pszStringData = spszUILanguage._pszStringData;
        memset(&spszUILanguage, 0, sizeof(spszUILanguage));
        *ppszUILanguage = pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCtxMgr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
  return (unsigned int)Instance;
}
