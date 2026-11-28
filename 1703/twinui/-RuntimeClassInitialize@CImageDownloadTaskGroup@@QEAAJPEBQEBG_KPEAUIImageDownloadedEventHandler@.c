/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18021EE8C
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021DA88 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEBQEAVCImageDownloadTaskGroup@@@Z @ 0x18021D9D0 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x18021F404 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages,
        IDCompositionDevice *pHandler)
{
  bool *parrayT; // r14
  bool *v5; // rdi
  bool *celem; // r15
  wchar_t **v8; // r12
  const _GUID *v9; // rdx
  int v10; // ecx
  HRESULT Instance; // ebx
  unsigned int v12; // eax
  __int64 v13; // r13
  const wchar_t **v14; // r13
  unsigned __int64 v15; // r8
  int v16; // eax
  bool *v17; // rax
  const wchar_t *v18; // rdx
  unsigned __int64 v19; // r8
  int v20; // eax
  unsigned __int64 *v21; // rcx
  HANDLE Event; // rax
  wchar_t **parray; // r13
  wchar_t **celemCapacity; // rax
  bool *v25; // rax
  unsigned __int64 v26; // rsi
  Microsoft::WRL::ComPtr<IAppLayoutItem> idx; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spTasks; // [rsp+30h] [rbp-51h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray sprgImageUrls; // [rsp+38h] [rbp-49h] BYREF
  CCoSimpleArray<bool,4294967294,CSimpleArrayStandardCompareHelper<bool> > rgfDownloadComplete; // [rsp+58h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszImageUrl; // [rsp+78h] [rbp-9h] BYREF
  __int64 v33; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *arg3; // [rsp+98h] [rbp+17h] BYREF

  memset(&sprgImageUrls, 0, sizeof(sprgImageUrls));
  parrayT = 0LL;
  v5 = 0LL;
  spszImageUrl._pszStringData = 0LL;
  memset(&rgfDownloadComplete, 0, sizeof(rgfDownloadComplete));
  celem = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&sprgImageUrls);
  Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&sprgImageUrls._parray);
  v12 = 0;
  LODWORD(spTasks.ptr_) = 0;
  if ( Instance >= 0 )
  {
    do
    {
      v13 = v12;
      if ( v12 >= cImages )
        break;
      idx.ptr_ = 0LL;
      arg3 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&idx);
      v14 = (const wchar_t **)&rgpszImages[v13];
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup * const>(
                   (IImageDownloadTask **)&idx,
                   v14,
                   (unsigned int *)&spTasks,
                   &arg3);
      if ( Instance >= 0 )
      {
        Instance = (*((__int64 (__fastcall **)(wchar_t **, IAppLayoutItem *))*sprgImageUrls._parray + 5))(
                     sprgImageUrls._parray,
                     idx.ptr_);
        if ( Instance >= 0 )
        {
          Instance = 0;
          if ( parrayT != (bool *)spszImageUrl._pszStringData
            || (v16 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        (CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool> > *)&rgfDownloadComplete._celem,
                        (unsigned __int64)(parrayT + 1),
                        v15),
                parrayT = rgfDownloadComplete._parrayT,
                Instance = v16,
                celem = (bool *)rgfDownloadComplete._celem,
                v16 >= 0) )
          {
            rgfDownloadComplete._parrayT = ++parrayT;
            v17 = &celem[(_QWORD)parrayT - 1];
            if ( v17 )
              *v17 = 0;
          }
        }
      }
      if ( Instance >= 0 )
      {
        v18 = *v14;
        spszImageUrl._cchStringData = 0LL;
        spszImageUrl._cchStringDataCapacity = 0LL;
        v33 = 0LL;
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszImageUrl._cchStringData,
                     v18,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( Instance >= 0 )
        {
          if ( v5 != rgfDownloadComplete._parray
            || (v20 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&sprgImageUrls._celem,
                        (unsigned __int64)(v5 + 1),
                        v19),
                v5 = (bool *)sprgImageUrls._parrayT,
                v8 = (wchar_t **)sprgImageUrls._celem,
                v20 >= 0) )
          {
            sprgImageUrls._parrayT = (wchar_t **)++v5;
            v21 = (unsigned __int64 *)&v8[(_QWORD)(v5 - 1)];
            if ( v21 )
              *v21 = spszImageUrl._cchStringData;
            spszImageUrl._cchStringData = 0LL;
            v33 = 0LL;
            spszImageUrl._cchStringDataCapacity = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszImageUrl._cchStringData);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&idx);
      v12 = ++LODWORD(spTasks.ptr_);
    }
    while ( Instance >= 0 );
    if ( Instance >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      this->_shAllDownloadsComplete._obj = Event;
      Instance = Event ? 0 : ResultFromKnownLastError();
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_spImageDownloadedHandler,
          pHandler);
        parray = sprgImageUrls._parray;
        if ( this->_spTasks.ptr_ != (IObjectCollection *)sprgImageUrls._parray )
        {
          idx.ptr_ = (IAppLayoutItem *)sprgImageUrls._parray;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&idx);
          idx.ptr_ = (IAppLayoutItem *)this->_spTasks.ptr_;
          this->_spTasks.ptr_ = (IObjectCollection *)parray;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&idx);
        }
        this->_rgfDownloadComplete._parrayT = (bool *)rgfDownloadComplete._celemCapacity;
        this->_rgfDownloadComplete._celemCapacity = (unsigned __int64)spszImageUrl._pszStringData;
        celemCapacity = (wchar_t **)sprgImageUrls._celemCapacity;
        this->_rgfDownloadComplete._parray = celem;
        celem = 0LL;
        this->_rgfDownloadComplete._celem = (unsigned __int64)parrayT;
        this->_sprgImageUrls._parray = v8;
        v8 = 0LL;
        sprgImageUrls._celemCapacity = 0LL;
        this->_sprgImageUrls._parrayT = celemCapacity;
        v25 = rgfDownloadComplete._parray;
        this->_sprgImageUrls._celem = (unsigned __int64)v5;
        v5 = 0LL;
        rgfDownloadComplete._parray = 0LL;
        this->_sprgImageUrls._celemCapacity = (unsigned __int64)v25;
        sprgImageUrls._celem = 0LL;
        sprgImageUrls._parrayT = 0LL;
      }
    }
  }
  v26 = 0LL;
  if ( v5 )
  {
    do
      CoTaskMemFree(v8[v26++]);
    while ( v26 < (unsigned __int64)v5 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgImageUrls._celem);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgImageUrls._celem);
  if ( celem )
    CoTaskMemFree(celem);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&sprgImageUrls);
  return (unsigned int)Instance;
}
