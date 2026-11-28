/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180035180
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049130 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E980 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008ECE8 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800E9548 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800F7120 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180182D08 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CAA40 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB048 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB760 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1801F9F44 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18020D254 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x180213F20 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x180228CF0 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180228D00 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180250180 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x1802624E8 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180267220 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180269A70 (SHGetIconOverlayIndexW.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180293CEC (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802DD690 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803396C4 (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803A1F28 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1803B1640 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803E2824 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18041884C (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x18043A94C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180457BC0 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x180458078 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180499D80 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1804A7E30 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180016F90 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     AddToBackIconTable @ 0x1800342A8 (AddToBackIconTable.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800357B0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180037024 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     FindHashItem @ 0x1800370D0 (FindHashItem.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180037394 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18009A904 (-_IsSHILInited@@YAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     Template_zd @ 0x180107DE8 (Template_zd.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // r12d
  __int64 v8; // rcx
  CIconCache *v9; // rbx
  struct _HashTable **v10; // rsi
  const WCHAR *FileNameW; // rax
  signed int v12; // edi
  __int64 v13; // rax
  const unsigned __int16 *HashItem; // r13
  unsigned int v16; // eax
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  struct _DSA *v20; // rcx
  int v21; // esi
  char *ItemPtr; // rax
  const void **v23; // rbx
  unsigned int v24; // edi
  int v25; // eax
  _RTL_CRITICAL_SECTION *v26; // rax
  _DWORD *v28; // rbx
  _DWORD *v29; // rbx
  unsigned int v30; // eax
  unsigned int v31; // [rsp+30h] [rbp-2B8h] BYREF
  int v32; // [rsp+34h] [rbp-2B4h]
  unsigned __int16 v33; // [rsp+38h] [rbp-2B0h] BYREF
  _BYTE v34[14]; // [rsp+3Ah] [rbp-2AEh]
  unsigned int v35; // [rsp+48h] [rbp-2A0h]
  __int16 v36; // [rsp+4Ch] [rbp-29Ch]
  __int16 v37; // [rsp+4Eh] [rbp-29Ah]
  _BYTE v38[16]; // [rsp+50h] [rbp-298h] BYREF
  LPCWSTR v39; // [rsp+60h] [rbp-288h]
  int v40; // [rsp+68h] [rbp-280h]
  UINT v41; // [rsp+70h] [rbp-278h]
  WCHAR DestStr[264]; // [rsp+90h] [rbp-258h] BYREF

  v3 = uIconFlags;
  v31 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v28 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v28 )
    {
      FileIconInitInternal(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v29 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v29 == GetCurrentThreadId()) )
  {
    v9 = g_pIconCache;
    if ( g_pIconCache )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        TemplateEventDescriptor(v8, &IconCache_LookupIcon_Start);
      v10 = (struct _HashTable **)*((_QWORD *)v9 + 7);
      FileNameW = PathFindFileNameW(pszIconPath);
      v12 = 0;
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v13 = -1LL;
        while ( pszIconPath[++v13] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v13 + 1, DestStr, 260) )
          HashItem = FindHashItem(v10, DestStr);
        else
          HashItem = 0LL;
      }
      else
      {
        HashItem = FindHashItem(v10, L"shell32.dll");
      }
      v3 = v31;
      if ( (v31 & 8) == 0 || (v31 & 0x20) != 0 )
      {
        v16 = CRecoveryTable::ConvertGILtoRE(v31);
        v18 = (const unsigned __int16 *)*((_QWORD *)v9 + 8);
        v19 = v16 | 1;
        v32 = v19;
        if ( HashItem == v18 )
        {
          if ( (unsigned int)v4 > 0xB4 || (word_18054E5B0[4 * v4 + 3] & 1) == 0 || word_18054E5B0[4 * v4 + 2] )
            v24 = v4;
          else
            v24 = -word_18054E5B0[4 * v4];
          v33 = v19;
          *(_QWORD *)v34 = 0LL;
          v36 = 0;
          *(_QWORD *)&v34[6] = v18;
          v37 = 0;
          v35 = v24;
          CIconCache::RedirectShell32Icon(v9, (struct RECOVERY_ENTRY *)&v33);
          v7 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((char *)v9 + 40, *(_QWORD *)&v34[6], v35, v33);
          goto LABEL_27;
        }
        if ( HashItem )
        {
          v20 = (struct _DSA *)*((_QWORD *)v9 + 5);
          if ( v20 )
            v21 = *(_DWORD *)v20;
          else
            v21 = 0;
          ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v20, 0);
          if ( v21 > 0 )
          {
            v23 = (const void **)(ItemPtr + 16);
            do
            {
              if ( *(_DWORD *)v23 == (_DWORD)v4 )
              {
                v17 = *((unsigned __int16 *)v23 - 8);
                if ( (_DWORD)v17 == v32 )
                {
                  v17 = (unsigned int)(v17 & 3) - 1;
                  if ( (_DWORD)v17 )
                  {
                    if ( (_DWORD)v17 == 1 )
                    {
                      v30 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                      v17 = *(unsigned __int16 *)v23;
                      if ( v30 == (_DWORD)v17 && !memcmp_0(HashItem, *(v23 - 1), *(unsigned __int16 *)v23) )
                      {
LABEL_24:
                        v7 = v12;
                        break;
                      }
                    }
                  }
                  else if ( *(v23 - 1) == HashItem )
                  {
                    goto LABEL_24;
                  }
                }
              }
              ++v12;
              v23 += 3;
            }
            while ( v12 < v21 );
          }
          v3 = v31;
        }
      }
      else
      {
        v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v9 + 24, HashItem, v4, v31);
      }
      v24 = v4;
LABEL_27:
      v25 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        TemplateEventDescriptor(v17, &IconCache_LookupIcon_Stop);
        v25 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( v7 == -1 && (v25 & 0x1000000) != 0 )
        Template_zd(v17, v18, pszIconPath, v24);
    }
  }
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v26);
  v31 = v7;
  if ( v7 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    memset_0(v38, 0, 0x38uLL);
    v39 = pszIconPath;
    v40 = v4;
    v41 = v3;
    AddToBackIconTable((struct ADDICONSINFO *)v38, (int *)&v31);
    return v31;
  }
  return v7;
}
