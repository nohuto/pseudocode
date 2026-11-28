/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18021BD28
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18020FD40 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1802195D4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18021979C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180219890 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B784 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B8F8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021C128 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021C38C (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18021C908 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        _RTL_SRWLOCK *pszTemplateId,
        wchar_t **ppszXamlContent)
{
  char v6; // r12
  int FilePathForDownloadedLocalTemplate; // edi
  const CTemplateDownloader::CCompareTemplateCacheEntries *v8; // rdx
  bool v9; // bl
  unsigned __int64 v10; // rdx
  CTemplateDownloader::CTemplateCacheEntry *ptr; // r8
  wchar_t *pszStringData; // rax
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v13; // rdx
  bool v14; // bl
  wchar_t *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rax
  wchar_t *v18; // rcx
  __int64 v19; // rcx
  wchar_t *v20; // rax
  __int64 v21; // rbx
  char *v22; // r8
  wchar_t v23; // cx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 nIndex; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v29; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValidatedTemplateId; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t szFilePath[264]; // [rsp+70h] [rbp-90h] BYREF

  nIndex = (unsigned __int64)pszTemplateId;
  *ppszXamlContent = 0LL;
  spCacheEntry.ptr_ = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &spCacheEntry.ptr_,
                                         (const wchar_t **)&nIndex);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
      &this->_srwTemplatesLock.SRWLock_);
    v29.ptr_ = (IAppLayoutItem *)spCacheEntry.ptr_;
    nIndex = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v29);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         &this->_sprgInMemoryCache,
                         v8,
                         (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v29,
                         &nIndex) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v29);
    if ( v9 )
    {
      v10 = nIndex;
      v6 = 1;
      ptr = this->_sprgInMemoryCache._parray[nIndex].ptr_;
      pszStringData = ptr->spszContent._pszStringData;
      ptr->spszContent._pszStringData = 0LL;
      ptr->spszContent._cchStringDataCapacity = 0LL;
      ptr->spszContent._cchStringData = 0LL;
      *ppszXamlContent = pszStringData;
      CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
        (CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> > > *)&this->_sprgInMemoryCache,
        v10);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
    if ( !v6 )
    {
      memset(&spszValidatedTemplateId, 0, sizeof(spszValidatedTemplateId));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             &spszValidatedTemplateId,
                                             L"!%s",
                                             pszTemplateId);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        srwTemplatesLock.sync_ = pszTemplateId;
        memset(&spszFilePath, 0, sizeof(spszFilePath));
        v14 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              &this->_sprgUpdateableLocalTemplates,
                              v13,
                              (LPCWCH *)&srwTemplatesLock,
                              &nIndex) == -2147319765;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
        v15 = spszValidatedTemplateId._pszStringData;
        spszFilePath._cchStringData = -1LL;
        spszFilePath._cchStringDataCapacity = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               spszValidatedTemplateId._pszStringData,
                                               &spszFilePath._pszStringData);
        if ( FilePathForDownloadedLocalTemplate >= 0
          && (v14
           || TemplateDownloadHelpers::LoadXamlFromDll(
                spszFilePath._pszStringData,
                this->_fSignatureValidation,
                this->_fFullCertValidation,
                ppszXamlContent) < 0) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
          spszFilePath._cchStringData = -1LL;
          spszFilePath._cchStringDataCapacity = -1LL;
          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                 (const wchar_t *)pszTemplateId,
                                                 &spszFilePath._pszStringData);
          if ( FilePathForDownloadedLocalTemplate >= 0
            && (v14
             || TemplateDownloadHelpers::LoadXamlFromDll(
                  spszFilePath._pszStringData,
                  this->_fSignatureValidation,
                  this->_fFullCertValidation,
                  ppszXamlContent) < 0) )
          {
            FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                   szFilePath,
                                                   0x104uLL,
                                                   this->_spszSystemPath._pszStringData,
                                                   (PCWSTR)pszTemplateId);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              v17 = 260LL;
              v18 = szFilePath;
              do
              {
                if ( !*v18 )
                  break;
                ++v18;
                --v17;
              }
              while ( v17 );
              FilePathForDownloadedLocalTemplate = -2147024809;
              if ( v17 )
              {
                FilePathForDownloadedLocalTemplate = 0;
                v19 = 260 - v17;
              }
              else
              {
                v19 = 0LL;
              }
              if ( FilePathForDownloadedLocalTemplate >= 0 )
              {
                FilePathForDownloadedLocalTemplate = 0;
                v20 = &szFilePath[v19];
                v21 = 260 - v19;
                if ( 260 == v19 )
                  goto LABEL_27;
                v16 = 2147483646LL;
                v22 = (char *)((char *)L".xaml" - (char *)v20);
                while ( v16 )
                {
                  v23 = *(wchar_t *)((char *)v20 + (_QWORD)v22);
                  if ( !v23 )
                    break;
                  *v20 = v23;
                  --v16;
                  ++v20;
                  if ( !--v21 )
                    goto LABEL_27;
                }
                if ( !v21 )
                {
LABEL_27:
                  --v20;
                  FilePathForDownloadedLocalTemplate = -2147024774;
                }
                *v20 = 0;
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  srwTemplatesLock.sync_ = pszTemplateId;
                  if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                       &this->_sprgSystemTemplates,
                                       (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)v16,
                                       (LPCWCH *)&srwTemplatesLock,
                                       &nIndex) == -2147319765
                    || TemplateDownloadHelpers::LoadXamlFromXamlFile(szFilePath, ppszXamlContent) < 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
                    spszFilePath._cchStringData = -1LL;
                    spszFilePath._cchStringDataCapacity = -1LL;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           v15,
                                                           &spszFilePath._pszStringData);
                    if ( FilePathForDownloadedLocalTemplate >= 0
                      && TemplateDownloadHelpers::LoadXamlFromDll(
                           spszFilePath._pszStringData,
                           this->_fSignatureValidation,
                           this->_fFullCertValidation,
                           ppszXamlContent) < 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
                      spszFilePath._cchStringData = -1LL;
                      spszFilePath._cchStringDataCapacity = -1LL;
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                             (const wchar_t *)pszTemplateId,
                                                             &spszFilePath._pszStringData);
                      if ( FilePathForDownloadedLocalTemplate >= 0 )
                        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                               spszFilePath._pszStringData,
                                                               this->_fSignatureValidation,
                                                               this->_fFullCertValidation,
                                                               ppszXamlContent);
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValidatedTemplateId);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
