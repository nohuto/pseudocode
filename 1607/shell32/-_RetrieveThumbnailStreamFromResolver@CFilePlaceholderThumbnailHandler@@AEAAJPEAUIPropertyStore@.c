/*
 * XREFs of ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x180410498
 * Callers:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1804101F8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderThumbnailCallback@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderThumbnailCallback@@@Z @ 0x18040F8D0 (--$MakeAndInitialize@VCFilePlaceholderThumbnailCallback@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCF.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x18040FEDC (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180462D94 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180463770 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1804648D0 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::_RetrieveThumbnailStreamFromResolver(
        struct IPropertyStore **this,
        struct IPropertyStore *a2,
        struct IStream **a3)
{
  struct IFilePlaceholderStreamResolver **v6; // r9
  int FilePlaceholderStreamResolver; // esi
  struct IPropertyStore *v8; // rdi
  struct IPropertyStore *v9; // r8
  Windows::Internal::FilePlaceholderHelper *v10; // rbx
  unsigned __int16 *v11; // rbx
  DWORD v12; // eax
  struct IFilePlaceholderCallback *v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-38h] BYREF
  struct IPropertyStore *v17; // [rsp+40h] [rbp-30h]
  struct IStream *v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-20h] BYREF
  Windows::Internal::FilePlaceholderHelper *v20; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  FilePlaceholderStreamResolver = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                    (Windows::Internal::FilePlaceholderHelper *)a2,
                                    this[5],
                                    (const unsigned __int16 *)&v20,
                                    v6);
  if ( FilePlaceholderStreamResolver >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    FilePlaceholderStreamResolver = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderThumbnailCallback,CFilePlaceholderThumbnailCallback>((__int64 *)&v19);
    if ( FilePlaceholderStreamResolver >= 0 )
    {
      v8 = this[8];
      v9 = this[5];
      v10 = v20;
      v17 = v8;
      FilePlaceholderStreamResolver = Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                                        v20,
                                        (struct IFilePlaceholderStreamResolver *)a2,
                                        v9,
                                        v19,
                                        v14);
      if ( FilePlaceholderStreamResolver >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
        FilePlaceholderStreamResolver = CreateWritableSharedMemoryStream(
                                          0x10000LL,
                                          &GUID_0000000c_0000_0000_c000_000000000046,
                                          &v18);
        if ( FilePlaceholderStreamResolver >= 0 )
        {
          v15 = 0LL;
          v16 = v19;
          FilePlaceholderStreamResolver = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,IFilePlaceholderCallback * &>(
                                            &v15,
                                            &v16);
          if ( FilePlaceholderStreamResolver >= 0 )
          {
            FilePlaceholderStreamResolver = (*(__int64 (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, _QWORD, _QWORD, struct IStream *, __int64))(*(_QWORD *)v10 + 48LL))(
                                              v10,
                                              (unsigned int)v8,
                                              HIDWORD(v17),
                                              v18,
                                              v15);
            if ( FilePlaceholderStreamResolver >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v15);
              v11 = v19;
              v12 = WaitForSingleObject(*((HANDLE *)v19 + 5), 0xEA60u);
              FilePlaceholderStreamResolver = *((_DWORD *)v11 + 12);
              if ( v12 )
              {
                FilePlaceholderStreamResolver = -2144927470;
                if ( v12 != 258 )
                  FilePlaceholderStreamResolver = -2147418113;
              }
              if ( FilePlaceholderStreamResolver >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
                FilePlaceholderStreamResolver = 0;
                *a3 = v18;
              }
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v15);
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return (unsigned int)FilePlaceholderStreamResolver;
}
