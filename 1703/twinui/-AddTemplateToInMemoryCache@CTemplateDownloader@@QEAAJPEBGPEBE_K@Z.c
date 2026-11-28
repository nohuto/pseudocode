/*
 * XREFs of ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x18021A6BC
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021C550 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1802195D4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180219890 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x18021A95C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1804C0A18 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 */

__int64 __fastcall CTemplateDownloader::AddTemplateToInMemoryCache(
        CTemplateDownloader *this,
        wchar_t *pszTemplateId,
        const char *rgbTemplate,
        unsigned __int64 cbTemplate)
{
  unsigned int v5; // edi
  int v7; // edi
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> > > *p_sprgInMemoryCache; // rsi
  const CTemplateDownloader::CCompareTemplateCacheEntries *v9; // rdx
  bool v10; // bl
  CTemplateDownloader::CTemplateCacheEntry *ptr; // rbx
  wchar_t *pszStringData; // rdi
  wchar_t *v13; // rcx
  const CTemplateDownloader::CCompareTemplateCacheEntries *v14; // rdx
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 nIndex; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContent; // [rsp+40h] [rbp-20h] BYREF
  wchar_t *arg1; // [rsp+88h] [rbp+28h] BYREF

  arg1 = pszTemplateId;
  memset(&spszContent, 0, sizeof(spszContent));
  v5 = cbTemplate;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
  spszContent._cchStringData = -1LL;
  spszContent._cchStringDataCapacity = -1LL;
  v7 = TemplateDownloadHelpers::ConvertFromUtf8(v5, rgbTemplate, &spszContent._pszStringData);
  if ( v7 >= 0 )
  {
    spCacheEntry.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
           &spCacheEntry.ptr_,
           (const wchar_t **)&arg1);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
        &this->_srwTemplatesLock.SRWLock_);
      nIndex = 0LL;
      v17.ptr_ = (IAppLayoutItem *)spCacheEntry.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      p_sprgInMemoryCache = &this->_sprgInMemoryCache;
      v10 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                            p_sprgInMemoryCache,
                            v9,
                            (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v17,
                            &nIndex) == -2147319765;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v17);
      if ( v10 )
      {
        ptr = spCacheEntry.ptr_;
        pszStringData = spszContent._pszStringData;
        memset(&spszContent, 0, sizeof(spszContent));
        v13 = spCacheEntry.ptr_->spszContent._pszStringData;
        if ( v13 )
          CoTaskMemFree(v13);
        ptr->spszContent._pszStringData = pszStringData;
        ptr->spszContent._cchStringDataCapacity = -1LL;
        ptr->spszContent._cchStringData = -1LL;
        v17.ptr_ = (IAppLayoutItem *)spCacheEntry.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
          p_sprgInMemoryCache,
          v14,
          (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v17,
          &nIndex);
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
               (CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)p_sprgInMemoryCache,
               (Microsoft::WRL::ComPtr<CHistoryItem> *)&v17,
               nIndex);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v17);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
  return (unsigned int)v7;
}
