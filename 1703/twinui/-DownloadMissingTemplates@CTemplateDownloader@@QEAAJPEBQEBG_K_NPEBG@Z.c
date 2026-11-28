/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18021AE34
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18020E660 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1802156F8 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1802195D4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18021979C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180219890 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1802199EC (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18021A57C (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021A610 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18021D7C8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const wchar_t **rgTemplates,
        Microsoft::WRL::ComPtr<CTemplateDownloadTask> *cTemplates,
        bool fSigned,
        wchar_t *pszImpressionGuid)
{
  CTemplateDownloader *v5; // r13
  bool *v7; // rdi
  int v8; // esi
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *ptr; // rbx
  unsigned __int64 v10; // r8
  int v11; // eax
  Microsoft::WRL::ComPtr<ITaskService> *celem; // r15
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *parrayT; // r14
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *v14; // rax
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v15; // rdx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v16; // rbx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *parray; // rax
  bool *v18; // rbx
  const wchar_t **v19; // r12
  const CTemplateDownloader::CCompareTemplateCacheEntries *v20; // rdx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v21; // rax
  unsigned __int64 v22; // r12
  const wchar_t *const *v23; // rbx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v24; // rbx
  unsigned __int64 v25; // r8
  int v26; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v27; // rax
  unsigned __int64 v28; // r13
  IAppLayoutItem *v29; // rbx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v32; // rdx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v33; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *v34; // rbx
  ITaskService *v35; // rax
  ITaskService_vtbl *v36; // r12
  unsigned __int64 v37; // rbx
  int v38; // eax
  Microsoft::WRL::ComPtr<ITaskService> *v39; // rbx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CTemplateDownloadTask> > ppvObject; // [rsp+38h] [rbp-A1h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask> > > srgDownloadTasks; // [rsp+40h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v43; // [rsp+60h] [rbp-79h]
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+68h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v45; // [rsp+70h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v46; // [rsp+78h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v47; // [rsp+80h] [rbp-59h] BYREF
  unsigned int arg2; // [rsp+88h] [rbp-51h] BYREF
  unsigned int v49; // [rsp+8Ch] [rbp-4Dh] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v50; // [rsp+90h] [rbp-49h] BYREF
  bool *v51; // [rsp+98h] [rbp-41h]
  IConnectedSearchLogger *arg5; // [rsp+A0h] [rbp-39h] BYREF
  CConnectedSearchTransport *arg1; // [rsp+A8h] [rbp-31h] BYREF
  wchar_t *piElem; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t *v55; // [rsp+B8h] [rbp-21h] BYREF
  IConnectedSearchLogger *v56; // [rsp+C0h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+C8h] [rbp-11h] BYREF
  unsigned __int64 nIndex; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 tcompare; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v60[9]; // [rsp+E0h] [rbp+7h] BYREF
  bool arg3; // [rsp+150h] [rbp+77h] BYREF

  arg3 = fSigned;
  v5 = this;
  v51 = (bool *)operator new[]((unsigned __int64)cTemplates, &std::nothrow);
  v7 = v51;
  if ( !v51 )
  {
    v8 = -2147024882;
    goto LABEL_67;
  }
  arg5 = v5->_spLogger.ptr_;
  memset(&srgDownloadTasks._celem, 0, 24);
  v43 = 0LL;
  ppvObject.ptr_ = 0LL;
  arg2 = _InterlockedIncrement((volatile signed __int32 *)&v5->_nLastTaskCookie);
  arg1 = v5->_spTransport.ptr_;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CTemplateDownloadTask> >)&ppvObject,
         &arg1,
         &arg2,
         &arg3,
         (const wchar_t **)&pszImpressionGuid,
         &arg5);
  if ( v8 < 0 )
  {
    parrayT = srgDownloadTasks._parrayT;
    celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
    goto LABEL_62;
  }
  ptr = ppvObject.ptr_;
  spCacheEntry.ptr_ = (CTemplateDownloader::CTemplateCacheEntry *)ppvObject.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCacheEntry);
  v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&srgDownloadTasks._celem,
          1uLL,
          v10);
  celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
  v8 = v11;
  parrayT = srgDownloadTasks._parrayT;
  if ( v11 >= 0 )
  {
    parrayT = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)&srgDownloadTasks._parrayT->ptr_ + 1);
    srgDownloadTasks._parrayT = parrayT;
    v14 = (Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)(srgDownloadTasks._celem
                                                                             - 8
                                                                             + 8LL * (_QWORD)parrayT);
    if ( v14 )
    {
      v14->ptr_ = 0LL;
      if ( v14 != &spCacheEntry )
      {
        spCacheEntry.ptr_ = 0LL;
        v14->ptr_ = (CTemplateDownloader::CTemplateCacheEntry *)ptr;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&nIndex,
      &v5->_srwTemplatesLock.SRWLock_);
    v16 = 0LL;
    if ( cTemplates )
    {
      do
      {
        piElem = (wchar_t *)rgTemplates[(_QWORD)v16];
        v7[(_QWORD)v16] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                          &v5->_sprgAvailableTemplates,
                                          v15,
                                          (LPCWCH *)&piElem,
                                          &tcompare) == -2147319765;
        v16 = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)v16 + 1);
      }
      while ( v16 < cTemplates );
      celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
      v5 = this;
    }
    if ( !arg3 && cTemplates )
    {
      parray = cTemplates;
      v18 = v7;
      v19 = rgTemplates;
      srgDownloadTasks._parray = cTemplates;
      do
      {
        if ( *v18 )
        {
          v45.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      (CTemplateDownloader::CTemplateCacheEntry **)&v45,
                      v19) >= 0 )
          {
            v50.ptr_ = (IAppLayoutItem *)v45.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v50);
            *v18 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   &v5->_sprgInMemoryCache,
                                   v20,
                                   (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v50,
                                   v60) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v50);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          parray = srgDownloadTasks._parray;
        }
        ++v19;
        ++v18;
        parray = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)parray - 1);
        srgDownloadTasks._parray = parray;
      }
      while ( parray );
    }
    v21 = cTemplates;
    v22 = 0LL;
    while ( 1 )
    {
      if ( v22 >= (unsigned __int64)v21 )
      {
LABEL_38:
        v28 = 0LL;
        if ( v8 < 0 )
          goto LABEL_47;
        do
        {
          if ( v28 >= (unsigned __int64)parrayT )
            break;
          v29 = (IAppLayoutItem *)celem[v28].ptr_;
          v47.ptr_ = v29;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v47);
          v8 = 0;
          v31 = this->_sprgDownloadTasks._celem;
          if ( v31 == this->_sprgDownloadTasks._celemCapacity )
          {
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_sprgDownloadTasks,
                   v31 + 1,
                   v30);
            if ( v8 < 0 )
              continue;
          }
          v32 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_sprgDownloadTasks._parray[this->_sprgDownloadTasks._celem++];
          if ( v32 )
          {
            v32->ptr_ = 0LL;
            if ( v32 != &v47 )
            {
              v47.ptr_ = 0LL;
              v32->ptr_ = v29;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v47);
          ++v28;
        }
        while ( v8 >= 0 );
        v7 = v51;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( parrayT )
          {
            v33 = parrayT;
            srgDownloadTasks._parray = parrayT;
            v34 = celem;
            do
            {
              v35 = v34->ptr_;
              v36 = 0LL;
              if ( v34->ptr_[3].__vftable )
              {
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    &this->_sprgInTransitTemplates,
                    *((const wchar_t **)&v35[2].QueryInterface + (_QWORD)v36));
                  v35 = v34->ptr_;
                  v36 = (ITaskService_vtbl *)((char *)v36 + 1);
                }
                while ( v36 < v34->ptr_[3].__vftable );
                v33 = srgDownloadTasks._parray;
              }
              ++v34;
              v33 = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)v33 - 1);
              srgDownloadTasks._parray = v33;
            }
            while ( v33 );
            v7 = v51;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&nIndex);
        if ( v8 >= 0 && ppvObject.ptr_[3].ptr_ )
        {
          v37 = 0LL;
          do
          {
            if ( v37 >= (unsigned __int64)parrayT )
              break;
            v38 = CTemplateDownloader::_QueueDownload(this, (CTemplateDownloadTask *)celem[v37++].ptr_);
            v8 = v38;
          }
          while ( v38 >= 0 );
        }
        goto LABEL_62;
      }
      srgDownloadTasks._parray = 0LL;
      if ( v7[v22] )
        break;
LABEL_37:
      ++v22;
      if ( v8 < 0 )
        goto LABEL_38;
    }
    v23 = rgTemplates;
    v55 = (wchar_t *)rgTemplates[v22];
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         &v5->_sprgInTransitTemplates,
                         v15,
                         (LPCWCH *)&v55,
                         (unsigned __int64 *)&srgDownloadTasks) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate((CTemplateDownloadTask *)ppvObject.ptr_, rgTemplates[v22]);
      if ( v8 != -2147024774 )
      {
LABEL_34:
        if ( v8 >= 0 )
          v8 = TemplateDownloadHelpers::AddTemplateToArray(&v5->_sprgInTransitTemplates, (wchar_t *)v23[v22]);
        goto LABEL_36;
      }
      v56 = v5->_spLogger.ptr_;
      v49 = _InterlockedIncrement((volatile signed __int32 *)&v5->_nLastTaskCookie);
      srwTemplatesLock.sync_ = (_RTL_SRWLOCK *)v5->_spTransport.ptr_;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CTemplateDownloadTask> >)&ppvObject,
             (CConnectedSearchTransport **)&srwTemplatesLock,
             &v49,
             &arg3,
             (const wchar_t **)&pszImpressionGuid,
             &v56);
      if ( v8 >= 0 )
      {
        v24 = ppvObject.ptr_;
        v46.ptr_ = (IAppLayoutItem *)ppvObject.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v46);
        parrayT = srgDownloadTasks._parrayT;
        v8 = 0;
        if ( srgDownloadTasks._parrayT == v43
          && (v26 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&srgDownloadTasks._celem,
                      (unsigned __int64)&srgDownloadTasks._parrayT->ptr_ + 1,
                      v25),
              parrayT = srgDownloadTasks._parrayT,
              v8 = v26,
              v26 < 0) )
        {
          celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
        }
        else
        {
          celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
          parrayT = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)parrayT + 1);
          srgDownloadTasks._parrayT = parrayT;
          v27 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(srgDownloadTasks._celem - 8 + 8LL * (_QWORD)parrayT);
          if ( v27 )
          {
            v27->ptr_ = 0LL;
            if ( v27 != &v46 )
            {
              v46.ptr_ = 0LL;
              v27->ptr_ = (IAppLayoutItem *)v24;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v46);
        if ( v8 < 0 )
          goto LABEL_36;
        v23 = rgTemplates;
        v8 = CTemplateDownloadTask::AddTemplate((CTemplateDownloadTask *)ppvObject.ptr_, rgTemplates[v22]);
        goto LABEL_34;
      }
      parrayT = srgDownloadTasks._parrayT;
      celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
    }
LABEL_36:
    v21 = cTemplates;
    goto LABEL_37;
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppvObject);
  if ( celem )
  {
    if ( parrayT )
    {
      v39 = celem;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39++);
        parrayT = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)parrayT - 1);
      }
      while ( parrayT );
    }
    CoTaskMemFree(celem);
  }
LABEL_67:
  operator delete(v7);
  return (unsigned int)v8;
}
