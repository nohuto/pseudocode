/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1804BE77C
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1804BBE60 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180089B04 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039D864 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18039EE6C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1804B9920 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x1804B9C78 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1804B9F00 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1804BD954 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        CExtensionList *this,
        CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *rgAllItems,
        ICondition *pcFilter,
        SORTCOLUMN *rgSortColumns,
        unsigned int nSortColumns,
        unsigned int nMaxCount,
        IPropertyStore *pExcludedItems)
{
  IPropertyStore *v7; // r15
  unsigned __int64 v8; // rbx
  int ExtensionIdFromExtensionItem; // edi
  IObjectArray_vtbl *v13; // rax
  unsigned int v14; // esi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v16; // edx
  unsigned __int64 v17; // r9
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v18; // r8
  unsigned __int64 celem; // rcx
  IObjectArray *v20; // rbx
  wchar_t **v21; // rdx
  unsigned __int64 i; // rsi
  Microsoft::WRL::ComPtr<IExtensionListItem> *parray; // rax
  IObjectWithPropertyStore *ptr; // rbx
  int v25; // eax
  int v26; // r8d
  IQueryContinue *v27; // r9
  Microsoft::WRL::ComPtr<IExtensionListItem> *v28; // rax
  const CExtensionList::PWSTRCompare *v29; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v30; // r8
  unsigned __int64 v31; // rdx
  Microsoft::WRL::ComPtr<IExtensionListItem> *v32; // r15
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v33; // rcx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  Microsoft::WRL::ComPtr<IExtensionListItem> **p_parrayT; // rsi
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r8
  void **dwFlags; // [rsp+20h] [rbp-60h]
  wchar_t *nCount; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithPropertyStore> spObjProp; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::String strExtensionId; // [rsp+40h] [rbp-40h] BYREF
  CExtensionList::ExtensionCompare extCompare; // [rsp+48h] [rbp-38h] BYREF
  CCoSimpleArray<unsigned short *,4294967294,CSimpleArrayStandardCompareHelper<unsigned short *> > rgExcludedItems; // [rsp+58h] [rbp-28h] BYREF

  v7 = pExcludedItems;
  v8 = 0LL;
  memset(&rgExcludedItems, 0, sizeof(rgExcludedItems));
  ExtensionIdFromExtensionItem = 0;
  if ( !pExcludedItems )
    goto LABEL_24;
  v13 = (IObjectArray_vtbl *)pExcludedItems->__vftable;
  LODWORD(nCount) = 0;
  ExtensionIdFromExtensionItem = v13->GetCount((IObjectArray *)pExcludedItems, (unsigned int *)&nCount);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v14 = 0;
  while ( v14 < (unsigned int)nCount )
  {
    spObjProp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjProp);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(IPropertyStore *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IObjectWithPropertyStore> *))v7->GetAt)(
                                     v7,
                                     v14,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &spObjProp);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      strExtensionId._hstring = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (IExtensionListItem *)spObjProp.ptr_,
                                       &strExtensionId);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&pExcludedItems);
        StringRawBuffer = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
        v17 = -1LL;
        do
          ++v17;
        while ( StringRawBuffer[v17] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         &pExcludedItems,
                                         v16,
                                         StringRawBuffer,
                                         v17,
                                         (unsigned __int64)dwFlags,
                                         (wchar_t **)&pExcludedItems);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          celem = rgExcludedItems._celem;
          ExtensionIdFromExtensionItem = 0;
          v20 = (IObjectArray *)pExcludedItems;
          if ( rgExcludedItems._celem == rgExcludedItems._celemCapacity )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgExcludedItems,
                                             rgExcludedItems._celem + 1,
                                             v18);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              celem = rgExcludedItems._celem;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            rgExcludedItems._celem = celem + 1;
            v21 = &rgExcludedItems._parray[celem];
            if ( v21 )
              *v21 = (wchar_t *)v20;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v20 = 0LL;
          pExcludedItems = (IPropertyStore *)v20;
          v8 = 0LL;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&pExcludedItems);
      }
      if ( strExtensionId._hstring )
        WindowsDeleteString(strExtensionId._hstring);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjProp);
    ++v14;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     &rgExcludedItems,
                                     (const CExtensionList::PWSTRCompare *)&pExcludedItems);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < rgAllItems->_celem; ++i )
  {
    parray = rgAllItems->_parray;
    spObjProp.ptr_ = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     &parray[i],
                                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithPropertyStore> >)&spObjProp);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      pExcludedItems = 0LL;
      ptr = spObjProp.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pExcludedItems);
      v25 = ptr->GetPropertyStore(ptr, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&pExcludedItems);
      v8 = 0LL;
      ExtensionIdFromExtensionItem = v25;
      if ( v25 >= 0 && (!pcFilter || (unsigned int)DoesPropertyStoreMatchCondition(pExcludedItems, pcFilter, v26, v27)) )
      {
        v28 = rgAllItems->_parray;
        strExtensionId._hstring = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v28[i].ptr_, &strExtensionId);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          nCount = (wchar_t *)WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &rgExcludedItems,
                      v29,
                      &nCount,
                      (unsigned __int64 *)&extCompare) < 0 )
          {
            v31 = this->_rgItems._celem;
            ExtensionIdFromExtensionItem = 0;
            v32 = rgAllItems->_parray;
            if ( v31 != this->_rgItems._celemCapacity
              || (ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgItems,
                                                   v31 + 1,
                                                   v30),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v33 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgItems._parray[this->_rgItems._celem++];
              if ( v33 )
              {
                v33->ptr_ = (IAppLayoutItem *)v32[i].ptr_;
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v33);
              }
            }
          }
        }
        if ( strExtensionId._hstring )
          WindowsDeleteString(strExtensionId._hstring);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pExcludedItems);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjProp);
  }
  if ( rgExcludedItems._celem )
  {
    do
      CoTaskMemFree(rgExcludedItems._parray[v8++]);
    while ( v8 < rgExcludedItems._celem );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( nSortColumns )
    {
      ExtensionIdFromExtensionItem = 0;
      extCompare._rgSortColumns = rgSortColumns;
      v34 = this->_rgItems._celem;
      extCompare._nSortColumns = nSortColumns;
      if ( v34 > 1 )
      {
        v35 = v34 >> 1;
        p_parrayT = &this->_rgItems._parrayT;
        this->_rgItems._parrayT = 0LL;
        if ( is_mul_ok(v35, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v35,
                                           (v35 * (unsigned __int128)8uLL) >> 64,
                                           0LL,
                                           8 * v35,
                                           (void **)&this->_rgItems._parrayT);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
              &this->_rgItems,
              &extCompare,
              0LL,
              this->_rgItems._celem);
            CoTaskMemFree(*p_parrayT);
            *p_parrayT = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v37 = this->_rgItems._celem;
        if ( v37 <= nMaxCount )
          break;
        v38 = v37 - 1;
        if ( v38 >= this->_rgItems._celem )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgItems._parray[v38]);
        v39 = this->_rgItems._celem;
        if ( v38 != v39 - 1 )
          memmove(&this->_rgItems._parray[v38], &this->_rgItems._parray[v38 + 1], 8 * (v39 - v38) - 8);
        --this->_rgItems._celem;
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgExcludedItems);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
