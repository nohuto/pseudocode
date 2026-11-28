/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1804BE0EC
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804BB400 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195D24 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1802D7898 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1804BA784 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BB548 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BB610 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1804BD364 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1804BD9C0 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804BF250 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        CExtensionList *this,
        const wchar_t *pszContractID,
        const wchar_t *pszPackageFamilyName)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_rgItems; // r15
  __int64 result; // rax
  wchar_t *pszStringData; // r9
  _FILETIME *p_ftExtensionStateLastWrite; // rsi
  int v10; // edi
  LSTATUS Key; // eax
  LSTATUS InfoKeyW; // eax
  signed int v13; // ebx
  DWORD i; // edi
  LSTATUS v15; // eax
  int Instance; // ebx
  unsigned __int64 v17; // r14
  Windows::Foundation::IExtensionCatalog *v18; // rbx
  int v19; // eax
  Windows::Foundation::IExtensionCatalog *ptr; // rdi
  HSTRING__ *hstring; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> *parray; // rsi
  unsigned __int64 celem; // rdi
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> *v24; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v25; // r8
  int v26; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v27; // rcx
  int v28; // ebx
  const wchar_t *v29; // rcx
  CExtensionStateManager *v30; // r8
  const _GUID *v31; // r8
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v32; // r8
  unsigned __int64 v33; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v34; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *v35; // r14
  unsigned __int8 fHasCurrent[8]; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> spExtItem; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> > spExtItr; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> spCatalog; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IExtensionStateManager> spStateMgr; // [rsp+80h] [rbp-80h] BYREF
  CExtensionStateLock lock; // [rsp+88h] [rbp-78h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> > > rgExtReg; // [rsp+90h] [rbp-70h] BYREF
  Windows::Internal::StringReference v43; // [rsp+B0h] [rbp-50h] BYREF
  Windows::Internal::StringReference strACID; // [rsp+D0h] [rbp-30h] BYREF
  Windows::Internal::StringReference v45; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[264]; // [rsp+110h] [rbp+10h] BYREF

  p_rgItems = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgItems;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(&this->_rgItems);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszContractId,
             pszContractID,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = CExtensionList::_GetLastExtensionCatalogWriteTime(this, &this->_ftExtensionCatalogLastWrite);
    if ( (int)result >= 0 )
    {
      pszStringData = this->_spszContractId._pszStringData;
      p_ftExtensionStateLastWrite = &this->_ftExtensionStateLastWrite;
      rgExtReg._parray = 0LL;
      this->_ftExtensionStateLastWrite = 0LL;
      rgExtReg._celem = 0LL;
      rgExtReg._parrayT = 0LL;
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&rgExtReg,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
              pszStringData);
      if ( v10 >= 0 )
      {
        Key = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                (LPCWSTR)rgExtReg._parray,
                0,
                0LL,
                0,
                0xF003Fu,
                0LL,
                (PHKEY)&spCatalog,
                0LL);
        v10 = Key;
        if ( Key > 0 )
          v10 = (unsigned __int16)Key | 0x80070000;
        if ( v10 >= 0 )
        {
          InfoKeyW = RegQueryInfoKeyW(
                       (HKEY)spCatalog.ptr_,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       &this->_ftExtensionStateLastWrite);
          v13 = InfoKeyW;
          if ( InfoKeyW > 0 )
            v13 = (unsigned __int16)InfoKeyW | 0x80070000;
          for ( i = 0; v13 >= 0; ++i )
          {
            LODWORD(spExtItr.ptr_) = 260;
            v15 = RegEnumKeyExW(
                    (HKEY)spCatalog.ptr_,
                    i,
                    Name,
                    (LPDWORD)&spExtItr,
                    0LL,
                    0LL,
                    0LL,
                    (PFILETIME)&spStateMgr);
            v13 = v15;
            if ( v15 > 0 )
              v13 = (unsigned __int16)v15 | 0x80070000;
            if ( v13 >= 0 && CompareFileTime((const FILETIME *)&spStateMgr, &this->_ftExtensionStateLastWrite) > 0 )
              *p_ftExtensionStateLastWrite = (_FILETIME)spStateMgr.ptr_;
          }
          v10 = 0;
          if ( v13 != -2147024637 )
            v10 = v13;
          if ( v10 >= 0 )
          {
            GetSystemTimeAsFileTime((LPFILETIME)&spExtItem);
            if ( CompareFileTime((const FILETIME *)&spExtItem, &this->_ftExtensionStateLastWrite) < 0 )
              *p_ftExtensionStateLastWrite = (_FILETIME)spExtItem.ptr_;
          }
          RegCloseKey((HKEY)spCatalog.ptr_);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&rgExtReg);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
      else
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        spCatalog.ptr_ = 0LL;
        Windows::Internal::StringReference::StringReference(
          &strACID,
          (const wchar_t (*)[36])L"Windows.Foundation.ExtensionCatalog");
        Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     strACID._hstring,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> >)&spCatalog);
        if ( Instance >= 0 )
        {
          v17 = 0LL;
          spExtItr.ptr_ = 0LL;
          if ( pszPackageFamilyName )
          {
            ptr = spCatalog.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItr);
            Windows::Internal::StringReference::_ConstructorHelper(&v45, pszPackageFamilyName);
            hstring = v45._hstring;
            Windows::Internal::StringReference::_ConstructorHelper(&v43, pszContractID);
            v19 = ptr->QueryCatalogByPackageFamilyName(ptr, v43._hstring, hstring, &spExtItr.ptr_);
          }
          else
          {
            v18 = spCatalog.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItr);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&rgExtReg,
              pszContractID);
            v19 = v18->QueryCatalog(v18, (HSTRING__ *)rgExtReg._parray, &spExtItr.ptr_);
          }
          Instance = v19;
          if ( v19 >= 0 )
          {
            parray = 0LL;
            memset(&rgExtReg, 0, sizeof(rgExtReg));
            fHasCurrent[0] = 0;
            celem = 0LL;
            if ( spExtItr.ptr_->get_HasCurrent(spExtItr.ptr_, fHasCurrent) >= 0 )
            {
              do
              {
                if ( !fHasCurrent[0] )
                  break;
                v24 = spExtItr.ptr_;
                spExtItem.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
                if ( v24->get_Current(v24, (Windows::Foundation::IExtensionRegistration **)&spExtItem) >= 0 )
                {
                  if ( celem != rgExtReg._celemCapacity
                    || (v26 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgExtReg,
                                celem + 1,
                                v25),
                        celem = rgExtReg._celem,
                        parray = rgExtReg._parray,
                        v26 >= 0) )
                  {
                    rgExtReg._celem = ++celem;
                    v27 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&parray[celem - 1];
                    if ( v27 )
                    {
                      v27->ptr_ = (IAppLayoutItem *)spExtItem.ptr_;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v27);
                    }
                  }
                }
                v28 = spExtItr.ptr_->MoveNext(spExtItr.ptr_, fHasCurrent);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
              }
              while ( v28 >= 0 );
            }
            spStateMgr.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStateMgr);
            Windows::Internal::StringReference::_ConstructorHelper(&v43, pszContractID);
            Instance = CExtensionStateManager::CreateInstance(
                         v29,
                         v43._hstring,
                         v30,
                         (CExtensionStateManager **)&spStateMgr);
            if ( Instance >= 0 )
            {
              lock._hMutex = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              Instance = CExtensionStateLock::TryLock(&lock);
              if ( Instance >= 0 && celem )
              {
                do
                {
                  spExtItem.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
                  if ( (int)CExtensionListItem::CreateInstance(
                              parray[v17].ptr_,
                              spStateMgr.ptr_,
                              v31,
                              (void **)&spExtItem.ptr_) >= 0 )
                  {
                    v33 = p_rgItems->_celem;
                    if ( v33 != p_rgItems->_celemCapacity
                      || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                p_rgItems,
                                v33 + 1,
                                v32) >= 0 )
                    {
                      v34 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&p_rgItems->_parray[p_rgItems->_celem++];
                      if ( v34 )
                      {
                        v34->ptr_ = (IAppLayoutItem *)spExtItem.ptr_;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v34);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
                  ++v17;
                }
                while ( v17 < celem );
              }
              CExtensionStateLock::~CExtensionStateLock(&lock);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStateMgr);
            if ( parray )
            {
              if ( celem )
              {
                v35 = (Microsoft::WRL::ComPtr<ITaskService> *)parray;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35++);
                  --celem;
                }
                while ( celem );
              }
              CoTaskMemFree(parray);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItr);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCatalog);
        return (unsigned int)Instance;
      }
    }
  }
  return result;
}
