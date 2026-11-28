/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18031AC74
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18030D930 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180319328 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803194F8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180319628 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@_ea_180319628.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1803197BC (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18031A444 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031A4D8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031C7F8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18031D3D4 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        size_t a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  bool *v7; // rdi
  int v8; // esi
  CTemplateDownloadTask *v9; // rbx
  void *v10; // r8
  int v11; // eax
  _QWORD *v12; // r15
  unsigned __int64 v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  size_t v17; // rbx
  unsigned __int64 v18; // rax
  bool *v19; // rbx
  __int64 *v20; // r12
  __int64 v21; // rdx
  size_t v22; // rax
  size_t v23; // r12
  const unsigned __int16 *const *v24; // rbx
  __int64 v25; // r9
  CTemplateDownloadTask *v26; // rbx
  void *v27; // r8
  int v28; // eax
  __int64 *v29; // rax
  unsigned __int64 v30; // r13
  __int64 v31; // rbx
  void *v32; // r8
  __int64 v33; // rdx
  __int64 *v34; // rdx
  unsigned __int64 v35; // rcx
  _QWORD *v36; // rbx
  __int64 v37; // rax
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // rbx
  int v40; // eax
  __int64 *v41; // rbx
  CTemplateDownloadTask *v43; // [rsp+38h] [rbp-A1h] BYREF
  size_t v44; // [rsp+40h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-91h] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-89h]
  __int64 v47; // [rsp+58h] [rbp-81h]
  __int64 v48; // [rsp+60h] [rbp-79h]
  CTemplateDownloadTask *v49; // [rsp+68h] [rbp-71h] BYREF
  __int64 v50; // [rsp+70h] [rbp-69h] BYREF
  CTemplateDownloadTask *v51; // [rsp+78h] [rbp-61h] BYREF
  __int64 v52; // [rsp+80h] [rbp-59h] BYREF
  signed __int32 v53; // [rsp+88h] [rbp-51h] BYREF
  signed __int32 v54; // [rsp+8Ch] [rbp-4Dh] BYREF
  __int64 v55; // [rsp+90h] [rbp-49h] BYREF
  bool *v56; // [rsp+98h] [rbp-41h]
  struct IConnectedSearchLogger *v57; // [rsp+A0h] [rbp-39h] BYREF
  struct CConnectedSearchTransport *v58; // [rsp+A8h] [rbp-31h] BYREF
  const unsigned __int16 *v59; // [rsp+B0h] [rbp-29h] BYREF
  const unsigned __int16 *v60; // [rsp+B8h] [rbp-21h] BYREF
  struct IConnectedSearchLogger *v61; // [rsp+C0h] [rbp-19h] BYREF
  struct CConnectedSearchTransport *v62; // [rsp+C8h] [rbp-11h] BYREF
  RTL_SRWLOCK *v63; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v64; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v65[9]; // [rsp+E0h] [rbp+7h] BYREF
  char v69; // [rsp+150h] [rbp+77h] BYREF

  v69 = a4;
  v5 = this;
  v56 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v56;
  if ( !v56 )
  {
    v8 = -2147024882;
    goto LABEL_67;
  }
  v57 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
  pv = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v43 = 0LL;
  v53 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v58 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (__int64 *)&v43,
         &v58,
         (unsigned int *)&v53,
         &v69,
         &a5,
         &v57);
  if ( v8 < 0 )
  {
    v13 = v46;
    v12 = pv;
    goto LABEL_62;
  }
  v9 = v43;
  v49 = v43;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v49);
  v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
          (__int64)&pv,
          1uLL,
          v10);
  v12 = pv;
  v8 = v11;
  v13 = v46;
  if ( v11 >= 0 )
  {
    v13 = v46 + 1;
    v46 = v13;
    v14 = (__int64 *)((char *)pv + 8 * v13 - 8);
    if ( v14 )
    {
      *v14 = 0LL;
      if ( v14 != (__int64 *)&v49 )
      {
        v49 = 0LL;
        *v14 = (__int64)v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v5 + 168, (__int64)&v63);
    v17 = 0LL;
    if ( a3 )
    {
      do
      {
        v59 = a2[v17];
        v7[v17++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                    (_QWORD *)v5 + 22,
                                    v15,
                                    (LPCWCH *)&v59,
                                    &v64) == -2147319765;
      }
      while ( v17 < a3 );
      v12 = pv;
      v5 = this;
    }
    if ( !v69 && a3 )
    {
      v18 = a3;
      v19 = v7;
      v20 = (__int64 *)a2;
      v44 = a3;
      do
      {
        if ( *v19 )
        {
          v50 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      &v50,
                      v20) >= 0 )
          {
            v55 = v50;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v55);
            *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   (_QWORD *)v5 + 42,
                                   v21,
                                   (__int64)&v55,
                                   v65) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
          v18 = v44;
        }
        ++v20;
        ++v19;
        v44 = --v18;
      }
      while ( v18 );
    }
    v22 = a3;
    v23 = 0LL;
    while ( 1 )
    {
      if ( v23 >= v22 )
      {
LABEL_38:
        v30 = 0LL;
        if ( v8 < 0 )
          goto LABEL_47;
        do
        {
          if ( v30 >= v13 )
            break;
          v31 = v12[v30];
          v52 = v31;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v52);
          v8 = 0;
          v33 = *((_QWORD *)this + 39);
          if ( v33 == *((_QWORD *)this + 41) )
          {
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (__int64)this + 304,
                   v33 + 1,
                   v32);
            if ( v8 < 0 )
              continue;
          }
          v34 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
          if ( v34 )
          {
            *v34 = 0LL;
            if ( v34 != &v52 )
            {
              v52 = 0LL;
              *v34 = v31;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          ++v30;
        }
        while ( v8 >= 0 );
        v7 = v56;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( v13 )
          {
            v35 = v13;
            v44 = v13;
            v36 = v12;
            do
            {
              v37 = *v36;
              v38 = 0LL;
              if ( *(_QWORD *)(*v36 + 24LL) )
              {
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    (CTemplateDownloader *)((char *)this + 272),
                    *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v37 + 16) + 8 * v38),
                    v16);
                  v37 = *v36;
                  ++v38;
                }
                while ( v38 < *(_QWORD *)(*v36 + 24LL) );
                v35 = v44;
              }
              ++v36;
              v44 = --v35;
            }
            while ( v35 );
            v7 = v56;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v63);
        if ( v8 >= 0 && *((_QWORD *)v43 + 3) )
        {
          v39 = 0LL;
          do
          {
            if ( v39 >= v13 )
              break;
            v40 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v12[v39++]);
            v8 = v40;
          }
          while ( v40 >= 0 );
        }
        goto LABEL_62;
      }
      v44 = 0LL;
      if ( v7[v23] )
        break;
LABEL_37:
      ++v23;
      if ( v8 < 0 )
        goto LABEL_38;
    }
    v24 = a2;
    v60 = a2[v23];
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)v5 + 34,
                         v15,
                         (LPCWCH *)&v60,
                         &v44) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate(v43, (WCHAR *)a2[v23]);
      if ( v8 != -2147024774 )
      {
LABEL_34:
        if ( v8 >= 0 )
          v8 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)v5 + 272),
                 (const WCHAR *)v24[v23],
                 v16,
                 v25);
        goto LABEL_36;
      }
      v61 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
      v54 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
      v62 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             (__int64 *)&v43,
             &v62,
             (unsigned int *)&v54,
             &v69,
             &a5,
             &v61);
      if ( v8 >= 0 )
      {
        v26 = v43;
        v51 = v43;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v51);
        v13 = v46;
        v8 = 0;
        if ( v46 == v48
          && (v28 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (__int64)&pv,
                      v46 + 1,
                      v27),
              v13 = v46,
              v8 = v28,
              v28 < 0) )
        {
          v12 = pv;
        }
        else
        {
          v12 = pv;
          v46 = ++v13;
          v29 = (__int64 *)((char *)pv + 8 * v13 - 8);
          if ( v29 )
          {
            *v29 = 0LL;
            if ( v29 != (__int64 *)&v51 )
            {
              v51 = 0LL;
              *v29 = (__int64)v26;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        if ( v8 < 0 )
          goto LABEL_36;
        v24 = a2;
        v8 = CTemplateDownloadTask::AddTemplate(v43, (WCHAR *)a2[v23]);
        goto LABEL_34;
      }
      v13 = v46;
      v12 = pv;
    }
LABEL_36:
    v22 = a3;
    goto LABEL_37;
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  if ( v12 )
  {
    if ( v13 )
    {
      v41 = v12;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41++);
        --v13;
      }
      while ( v13 );
    }
    CoTaskMemFree(v12);
  }
LABEL_67:
  operator delete(v7);
  return (unsigned int)v8;
}
