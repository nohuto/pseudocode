/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021D2E8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1802196B8 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x180219A38 (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021CB24 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1804C0A18 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(CTemplateDownloader *this)
{
  Microsoft::WRL::Wrappers::SRWLock *p_srwCleanupLock; // rbx
  unsigned __int64 celem; // rbx
  Microsoft::WRL::ComPtr<CTemplateFile> *parray; // rdi
  unsigned __int64 v5; // rsi
  HANDLE FirstFile; // rax
  CTemplateFile *ptr; // rdi
  int v8; // ebx
  const CCompareTemplatesByTime *v9; // rdx
  bool v10; // sf
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  wchar_t *v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  wchar_t *v16; // rax
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // r10
  wchar_t v21; // cx
  Microsoft::WRL::ComPtr<ITaskService> *v22; // rsi
  Microsoft::WRL::ComPtr<CTemplateFile> spTemplate; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v24; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCleanupLock; // [rsp+60h] [rbp-A0h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile> > > srgTemplates; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szPath[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  p_srwCleanupLock = &this->_srwCleanupLock;
  if ( !TryAcquireSRWLockExclusive(&this->_srwCleanupLock.SRWLock_) )
    p_srwCleanupLock = 0LL;
  srwCleanupLock.sync_ = &p_srwCleanupLock->SRWLock_;
  if ( p_srwCleanupLock )
  {
    celem = 0LL;
    parray = 0LL;
    memset(&spszDir, 0, sizeof(spszDir));
    memset(&srgTemplates, 0, sizeof(srgTemplates));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
    spszDir._cchStringData = -1LL;
    spszDir._cchStringDataCapacity = -1LL;
    v5 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &spszDir._pszStringData) >= 0
      && PathCchCombine(szPath, 0x104uLL, spszDir._pszStringData, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(szPath, FindExInfoBasic, &fd, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, (void **)&spTemplate.ptr_) >= 0 )
      {
        ptr = spTemplate.ptr_;
        do
        {
          spTemplate.ptr_ = 0LL;
          PathRemoveExtensionW(fd.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTemplate);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &spTemplate.ptr_,
                 (wchar_t (*)[260])fd.cFileName,
                 &fd.ftLastWriteTime);
          if ( v8 >= 0 )
          {
            v24.ptr_ = (IAppLayoutItem *)spTemplate.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v24);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &srgTemplates,
              v9,
              (const Microsoft::WRL::ComPtr<CTemplateFile> *)&v24,
              (unsigned __int64 *)&srwTemplatesLock);
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)&srgTemplates,
                   (Microsoft::WRL::ComPtr<CHistoryItem> *)&v24,
                   (unsigned __int64)srwTemplatesLock.sync_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTemplate);
        }
        while ( v8 >= 0 && FindNextFileW(ptr, &fd) );
        FindClose(ptr);
        parray = srgTemplates._parray;
        v10 = v8 < 0;
        celem = srgTemplates._celem;
        if ( !v10 )
        {
          v11 = 1000LL;
          if ( srgTemplates._celem > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(
                     szPath,
                     0x104uLL,
                     spszDir._pszStringData,
                     parray[v11].ptr_->_spszTemplateId._pszStringData) >= 0 )
              {
                v12 = 260LL;
                v13 = szPath;
                do
                {
                  if ( !*v13 )
                    break;
                  ++v13;
                  --v12;
                }
                while ( v12 );
                v14 = -2147024809;
                if ( v12 )
                {
                  v14 = 0;
                  v15 = 260 - v12;
                }
                else
                {
                  v15 = 0LL;
                }
                if ( v14 >= 0 )
                {
                  v16 = &szPath[v15];
                  v17 = 0;
                  v18 = 260 - v15;
                  if ( v15 == 260 )
                    goto LABEL_29;
                  v19 = 2147483646LL;
                  v20 = (char *)((char *)L".dll" - (char *)v16);
                  while ( v19 )
                  {
                    v21 = *(wchar_t *)((char *)v16 + (_QWORD)v20);
                    if ( !v21 )
                      break;
                    *v16 = v21;
                    --v19;
                    ++v16;
                    if ( !--v18 )
                      goto LABEL_29;
                  }
                  if ( !v18 )
                  {
LABEL_29:
                    --v16;
                    v17 = -2147024774;
                  }
                  *v16 = 0;
                  if ( v17 >= 0 )
                    DeleteFileW(szPath);
                }
              }
              ++v11;
            }
            while ( v11 < celem );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCleanupLock);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
      &this->_srwTemplatesLock.SRWLock_);
    if ( celem > 0x3E8 )
    {
      do
        TemplateDownloadHelpers::RemoveTemplateFromArray(
          &this->_sprgAvailableTemplates,
          parray[v5++].ptr_->_spszTemplateId._pszStringData);
      while ( v5 < celem );
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
    if ( parray )
    {
      if ( celem )
      {
        v22 = (Microsoft::WRL::ComPtr<ITaskService> *)parray;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22++);
          --celem;
        }
        while ( celem );
      }
      CoTaskMemFree(parray);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCleanupLock);
}
