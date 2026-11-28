/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801FD65C
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x1801F0A60 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7D0C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801FBCC4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801FBE8C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801FBF80 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801FC0DC (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801FCDAC (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801FCE40 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801FF308 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x180200018 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const wchar_t **rgTemplates,
        unsigned __int64 cTemplates,
        bool fSigned,
        wchar_t *pszImpressionGuid)
{
  CTemplateDownloader *v5; // r13
  unsigned __int64 v6; // r15
  bool *v7; // rdi
  int v8; // esi
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *parray; // rbx
  unsigned __int64 v10; // r8
  int v11; // eax
  Microsoft::WRL::ComPtr<ITaskService> *celem; // r12
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *parrayT; // r14
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *v14; // rax
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  bool *v18; // rbx
  const wchar_t **v19; // r15
  const CTemplateDownloader::CCompareTemplateCacheEntries *v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r15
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
  Microsoft::WRL::ComPtr<ITaskService> *v33; // rbx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v34; // r13
  ITaskService *v35; // rax
  ITaskService_vtbl *i; // r15
  unsigned __int64 v37; // rbx
  int v38; // eax
  Microsoft::WRL::ComPtr<ITaskService> *v39; // rbx
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask> > > srgDownloadTasks; // [rsp+38h] [rbp-A1h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *v42; // [rsp+58h] [rbp-81h]
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+60h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v44; // [rsp+68h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v45; // [rsp+70h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v46; // [rsp+78h] [rbp-61h] BYREF
  unsigned __int64 v47; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-51h] BYREF
  unsigned int v49; // [rsp+8Ch] [rbp-4Dh] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v50; // [rsp+90h] [rbp-49h] BYREF
  bool *v51; // [rsp+98h] [rbp-41h]
  IConnectedSearchLogger *ptr; // [rsp+A0h] [rbp-39h] BYREF
  CConnectedSearchTransport *v53; // [rsp+A8h] [rbp-31h] BYREF
  wchar_t *piElem; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t *v55; // [rsp+B8h] [rbp-21h] BYREF
  IConnectedSearchLogger *v56; // [rsp+C0h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+C8h] [rbp-11h] BYREF
  unsigned __int64 nIndex; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 tcompare; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v60[9]; // [rsp+E0h] [rbp+7h] BYREF
  bool v64; // [rsp+150h] [rbp+77h] BYREF

  v64 = fSigned;
  v5 = this;
  v6 = cTemplates;
  v51 = (bool *)operator new[](cTemplates, &std::nothrow);
  v7 = v51;
  if ( !v51 )
  {
    v8 = -2147024882;
    goto LABEL_66;
  }
  ptr = v5->_spLogger.ptr_;
  v42 = 0LL;
  memset(&srgDownloadTasks, 0, sizeof(srgDownloadTasks));
  v48 = _InterlockedIncrement((volatile signed __int32 *)&v5->_nLastTaskCookie);
  v53 = v5->_spTransport.ptr_;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CTemplateDownloadTask> >)&srgDownloadTasks,
         &v53,
         &v48,
         &v64,
         (const wchar_t **)&pszImpressionGuid,
         &ptr);
  if ( v8 < 0 )
  {
    parrayT = srgDownloadTasks._parrayT;
    celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
    goto LABEL_61;
  }
  parray = srgDownloadTasks._parray;
  spCacheEntry.ptr_ = (CTemplateDownloader::CTemplateCacheEntry *)srgDownloadTasks._parray;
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
        v14->ptr_ = (CTemplateDownloader::CTemplateCacheEntry *)parray;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCacheEntry);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&nIndex,
      &v5->_srwTemplatesLock.SRWLock_);
    v16 = 0LL;
    if ( v6 )
    {
      do
      {
        piElem = (wchar_t *)rgTemplates[v16];
        v7[v16++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                    &v5->_sprgAvailableTemplates,
                                    v15,
                                    (LPCWCH *)&piElem,
                                    &tcompare) == -2147319765;
      }
      while ( v16 < cTemplates );
      celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
      v5 = this;
      v6 = cTemplates;
    }
    if ( !v64 && v6 )
    {
      v17 = cTemplates;
      v18 = v7;
      v19 = rgTemplates;
      v47 = cTemplates;
      do
      {
        if ( *v18 )
        {
          v44.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      (CTemplateDownloader::CTemplateCacheEntry **)&v44,
                      v19) >= 0 )
          {
            v50.ptr_ = (IAppLayoutItem *)v44.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v50);
            *v18 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   &v5->_sprgInMemoryCache,
                                   v20,
                                   (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v50,
                                   v60) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v50);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          v17 = v47;
        }
        ++v19;
        ++v18;
        v47 = --v17;
      }
      while ( v17 );
    }
    v21 = cTemplates;
    v22 = 0LL;
    while ( 1 )
    {
      if ( v22 >= v21 )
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
          v46.ptr_ = v29;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v46);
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
            if ( v32 != &v46 )
            {
              v46.ptr_ = 0LL;
              v32->ptr_ = v29;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v46);
          ++v28;
        }
        while ( v8 >= 0 );
        v7 = v51;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( parrayT )
          {
            v33 = celem;
            v34 = parrayT;
            do
            {
              v35 = v33->ptr_;
              for ( i = 0LL; i < v33->ptr_[3].__vftable; i = (ITaskService_vtbl *)((char *)i + 1) )
              {
                TemplateDownloadHelpers::RemoveTemplateFromArray(
                  &this->_sprgInTransitTemplates,
                  *((const wchar_t **)&v35[2].QueryInterface + (_QWORD)i));
                v35 = v33->ptr_;
              }
              ++v33;
              v34 = (Microsoft::WRL::ComPtr<CTemplateDownloadTask> *)((char *)v34 - 1);
            }
            while ( v34 );
            v7 = v51;
            celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&nIndex);
        if ( v8 >= 0 && srgDownloadTasks._parray[3].ptr_ )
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
        goto LABEL_61;
      }
      v47 = 0LL;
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
                         &v47) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate((CTemplateDownloadTask *)srgDownloadTasks._parray, rgTemplates[v22]);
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
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CTemplateDownloadTask> >)&srgDownloadTasks,
             (CConnectedSearchTransport **)&srwTemplatesLock,
             &v49,
             &v64,
             (const wchar_t **)&pszImpressionGuid,
             &v56);
      if ( v8 >= 0 )
      {
        v24 = srgDownloadTasks._parray;
        v45.ptr_ = (IAppLayoutItem *)srgDownloadTasks._parray;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v45);
        parrayT = srgDownloadTasks._parrayT;
        v8 = 0;
        if ( srgDownloadTasks._parrayT == v42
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
            if ( v27 != &v45 )
            {
              v45.ptr_ = 0LL;
              v27->ptr_ = (IAppLayoutItem *)v24;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v45);
        if ( v8 < 0 )
          goto LABEL_36;
        v23 = rgTemplates;
        v8 = CTemplateDownloadTask::AddTemplate((CTemplateDownloadTask *)srgDownloadTasks._parray, rgTemplates[v22]);
        goto LABEL_34;
      }
      parrayT = srgDownloadTasks._parrayT;
      celem = (Microsoft::WRL::ComPtr<ITaskService> *)srgDownloadTasks._celem;
    }
LABEL_36:
    v21 = cTemplates;
    goto LABEL_37;
  }
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&srgDownloadTasks);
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
LABEL_66:
  operator delete(v7);
  return (unsigned int)v8;
}
