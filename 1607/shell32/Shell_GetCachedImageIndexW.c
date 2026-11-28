/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x1800BFBB0
 * Callers:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002DEF4 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180040910 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040C80 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180042A20 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C3D60 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180153308 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180287C3C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180287EC0 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802885E8 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802BD2E8 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x1802C3EDC (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x1802D86C0 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x1802D86D0 (Shell_GetCachedImageIndexA.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802E0518 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802FFC50 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18030E4F0 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180312F90 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180315660 (SHGetIconOverlayIndexW.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180335F24 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180372ED0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803CC30C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803E3210 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18042F100 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x1804421B0 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x1804422A0 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180447618 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180470408 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A9FEC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804D6770 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6C34 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180516C30 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180525190 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18002A2A8 (-_IsSHILInited@@YAHXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800C01F8 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800C05F4 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800C0930 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     FindHashItem @ 0x1800C1E70 (FindHashItem.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800C2154 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     AddToBackIconTable @ 0x1800C42F8 (AddToBackIconTable.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     Template_zd @ 0x1801A1328 (Template_zd.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  unsigned __int64 v3; // rbp
  UINT v4; // esi
  unsigned __int64 v5; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  CIconCache *v13; // rbx
  struct _HashTable **v14; // rsi
  const WCHAR *FileNameW; // rax
  int v16; // edi
  __int64 v17; // rax
  const unsigned __int16 *HashItem; // r13
  unsigned int v20; // eax
  int v21; // eax
  struct _DSA *v22; // rcx
  int v23; // esi
  char *ItemPtr; // rax
  const void **v25; // rbx
  unsigned int v26; // edi
  int v27; // eax
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *v30; // rbx
  _DWORD *v31; // rbx
  unsigned int v33; // eax
  unsigned int v34; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = uIconFlags;
  *(_DWORD *)((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) = uIconFlags;
  v5 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v30 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v30 )
    {
      FileIconInitInternal(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v7);
  EnterCriticalSection(v9);
  v10 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v31 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v31 == GetCurrentThreadId()) )
  {
    v13 = g_pIconCache;
    if ( g_pIconCache )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        TemplateEventDescriptor(v12, &IconCache_LookupIcon_Start);
      v14 = (struct _HashTable **)*((_QWORD *)v13 + 7);
      FileNameW = PathFindFileNameW(pszIconPath);
      v16 = 0;
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v17 = -1LL;
        while ( pszIconPath[++v17] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v17 + 1, (LPWSTR)(v3 + 96), 260) )
          HashItem = FindHashItem(v14, (const unsigned __int16 *)(v3 + 96));
        else
          HashItem = 0LL;
      }
      else
      {
        HashItem = FindHashItem(v14, L"shell32.dll");
      }
      v4 = *(_DWORD *)v3;
      if ( (*(_DWORD *)v3 & 8) == 0 || (v4 & 0x20) != 0 )
      {
        v20 = CRecoveryTable::ConvertGILtoRE(v4);
        v12 = *((_QWORD *)v13 + 8);
        v21 = v20 | 1;
        *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v21;
        if ( HashItem == (const unsigned __int16 *)v12 )
        {
          if ( (v5 & 0x80000000) != 0LL
            || v5 >= 0xB5
            || (word_1805FACD0[4 * v5 + 3] & 1) == 0
            || word_1805FACD0[4 * v5 + 2] )
          {
            v26 = v5;
          }
          else
          {
            v26 = -word_1805FACD0[4 * v5];
          }
          *(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v21;
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0LL;
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 0LL;
          *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) = 0;
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v12;
          *(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E) = 0;
          *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v26;
          CIconCache::RedirectShell32Icon(v13, (struct RECOVERY_ENTRY *)(v3 + 8));
          v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                  (char *)v13 + 40,
                  *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                  *(unsigned int *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                  *(unsigned __int16 *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
          goto LABEL_27;
        }
        if ( HashItem )
        {
          v22 = (struct _DSA *)*((_QWORD *)v13 + 5);
          if ( v22 )
            v23 = *(_DWORD *)v22;
          else
            v23 = 0;
          ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v22, 0);
          if ( v23 > 0 )
          {
            v25 = (const void **)(ItemPtr + 16);
            do
            {
              if ( *(_DWORD *)v25 == (_DWORD)v5 )
              {
                v12 = *((unsigned __int16 *)v25 - 8);
                if ( (_DWORD)v12 == *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
                {
                  v12 = (unsigned int)(v12 & 3) - 1;
                  if ( (_DWORD)v12 )
                  {
                    if ( (_DWORD)v12 == 1 )
                    {
                      v33 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                      v12 = *(unsigned __int16 *)v25;
                      if ( v33 == (_DWORD)v12 && !memcmp_0(HashItem, *(v25 - 1), *(unsigned __int16 *)v25) )
                      {
LABEL_24:
                        v10 = v16;
                        break;
                      }
                    }
                  }
                  else if ( *(v25 - 1) == HashItem )
                  {
                    goto LABEL_24;
                  }
                }
              }
              ++v16;
              v25 += 3;
            }
            while ( v16 < v23 );
          }
          v4 = *(_DWORD *)v3;
        }
      }
      else
      {
        v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v13 + 24, HashItem, (unsigned int)v5, v4);
      }
      v26 = v5;
LABEL_27:
      v27 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        TemplateEventDescriptor(v12, &IconCache_LookupIcon_Stop);
        v27 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( v10 == -1 && (v27 & 0x1000000) != 0 )
        Template_zd(v12, v11, pszIconPath, v26);
    }
  }
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12, v11);
  LeaveCriticalSection(v28);
  *(_DWORD *)v3 = v10;
  if ( v10 == -1 && ((v4 & 8) == 0 || (v4 & 0x20) != 0) )
  {
    memset_0((void *)(v3 + 32), 0, 0x38uLL);
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = pszIconPath;
    *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v5;
    *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v4;
    AddToBackIconTable((struct ADDICONSINFO *)(v3 + 32), (int *)((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL));
    return *(_DWORD *)v3;
  }
  return v10;
}
