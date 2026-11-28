/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18031BAC8
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18030F010 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180319328 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803194F8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z @ 0x1803195F4 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18031B5E0 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18031B6E8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18031BE20 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18031C070 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18031C610 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        RTL_SRWLOCK *a2,
        unsigned __int16 **a3)
{
  char v5; // r12
  int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD *v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  bool v13; // bl
  unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  unsigned __int16 **v19; // r8
  unsigned __int16 **v20; // r8
  const unsigned __int16 *v21; // rdx
  unsigned __int16 **v22; // r8
  const unsigned __int16 *v23; // rdx
  unsigned __int16 **v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v28; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v28 = a2;
  *a3 = 0LL;
  v31 = 0LL;
  v5 = 0;
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v31,
                                         (__int64)&v28);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 168, (__int64)&v29);
    v30 = v31;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v30);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v30,
                         (unsigned __int64 *)&v28) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( v9 )
    {
      v5 = 1;
      v10 = *(_QWORD **)(*((_QWORD *)this + 42) + 8LL * (_QWORD)v28);
      v11 = (unsigned __int16 *)v10[5];
      v10[5] = 0LL;
      v10[7] = 0LL;
      v10[6] = 0LL;
      *a3 = v11;
      CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAt((char *)this + 336);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
    if ( !v5 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (unsigned __int16 **)pszMore,
                                             L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v29 = a2;
        v25 = 0LL;
        v26 = 0LL;
        v13 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v12,
                              (LPCWCH *)&v29,
                              (unsigned __int64 *)&v28) == -2147319765;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (unsigned __int16 **)&v25,
                                               v14);
        if ( FilePathForDownloadedLocalTemplate >= 0 )
        {
          if ( v13
            || (LOBYTE(v15) = *((_BYTE *)this + 152),
                (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v25,
                       v15,
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v25) < 0) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                   (PCWSTR)a2,
                                                   (unsigned __int16 **)&v25,
                                                   v16);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              if ( v13
                || (LOBYTE(v17) = *((_BYTE *)this + 152),
                    (int)TemplateDownloadHelpers::LoadXamlFromDll(
                           (TemplateDownloadHelpers *)v25,
                           v17,
                           *((_BYTE *)this + 153),
                           (bool)a3,
                           v25) < 0) )
              {
                FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                       pszPathOut,
                                                       0x104uLL,
                                                       *((PCWSTR *)this + 10),
                                                       (PCWSTR)a2);
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  FilePathForDownloadedLocalTemplate = StringCchCatW(
                                                         (unsigned __int16 *)pszPathOut,
                                                         260LL,
                                                         (size_t *)L".xaml");
                  if ( FilePathForDownloadedLocalTemplate >= 0 )
                  {
                    v29 = a2;
                    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                         (_QWORD *)this + 26,
                                         v18,
                                         (LPCWCH *)&v29,
                                         (unsigned __int64 *)&v28) == -2147319765
                      || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(
                                (TemplateDownloadHelpers *)pszPathOut,
                                (const unsigned __int16 *)a3,
                                v19) < 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                      v26 = -1LL;
                      v27 = -1LL;
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                             pszMore[0],
                                                             (unsigned __int16 **)&v25,
                                                             v20);
                      if ( FilePathForDownloadedLocalTemplate >= 0 )
                      {
                        LOBYTE(v21) = *((_BYTE *)this + 152);
                        if ( (int)TemplateDownloadHelpers::LoadXamlFromDll(
                                    (TemplateDownloadHelpers *)v25,
                                    v21,
                                    *((_BYTE *)this + 153),
                                    (bool)a3,
                                    v25) < 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                          v26 = -1LL;
                          v27 = -1LL;
                          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                                 (PCWSTR)a2,
                                                                 (unsigned __int16 **)&v25,
                                                                 v22);
                          if ( FilePathForDownloadedLocalTemplate >= 0 )
                          {
                            LOBYTE(v23) = *((_BYTE *)this + 152);
                            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                                   (TemplateDownloadHelpers *)v25,
                                                                   v23,
                                                                   *((_BYTE *)this + 153),
                                                                   (bool)a3,
                                                                   v25);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
