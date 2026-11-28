/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1804BF060
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804BCB5C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1804BEFF0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(
        IExtensionList *pel,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *prgMappedItems)
{
  int i; // ebx
  unsigned int v5; // esi
  IObjectArray *ptr; // rbx
  int v7; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v8; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppListItem> *v10; // rdx
  IAppListItem *v11; // rcx
  Microsoft::WRL::ComPtr<IAppListItem> speai; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListInternal> spelInternal; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppsFolder; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cExtensions; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spoaExtensions; // [rsp+88h] [rbp+38h] BYREF

  spsiAppsFolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppsFolder);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&spsiAppsFolder.ptr_);
  if ( i >= 0 )
  {
    spelInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelInternal);
    i = pel->QueryInterface(pel, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, (void **)&spelInternal);
    if ( i >= 0 )
    {
      spoaExtensions.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
      i = pel->QueryInterface(pel, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spoaExtensions);
      if ( i >= 0 )
      {
        v5 = 0;
        for ( i = spoaExtensions.ptr_->GetCount(spoaExtensions.ptr_, &cExtensions); i >= 0; ++v5 )
        {
          if ( v5 >= cExtensions )
            break;
          speli.ptr_ = 0LL;
          ptr = spoaExtensions.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
          i = ptr->GetAt(ptr, v5, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&speli.ptr_);
          if ( i >= 0 )
          {
            speai.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speai);
            v7 = _MapExtensionToAppItem(speli.ptr_, spsiAppsFolder.ptr_, &speai.ptr_);
            if ( v7 < 0 )
            {
              if ( v7 == -2147023728 )
                spelInternal.ptr_->InvalidateLastWrite(spelInternal.ptr_, RegistrationData);
            }
            else
            {
              celem = prgMappedItems->_celem;
              i = 0;
              if ( celem != prgMappedItems->_celemCapacity
                || (i = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          prgMappedItems,
                          celem + 1,
                          v8),
                    i >= 0) )
              {
                v10 = (Microsoft::WRL::ComPtr<IAppListItem> *)&prgMappedItems->_parray[prgMappedItems->_celem++];
                if ( v10 )
                {
                  v11 = speai.ptr_;
                  v10->ptr_ = speai.ptr_;
                  if ( v11 )
                    v11->AddRef(v11);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speai);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelInternal);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppsFolder);
  return (unsigned int)i;
}
