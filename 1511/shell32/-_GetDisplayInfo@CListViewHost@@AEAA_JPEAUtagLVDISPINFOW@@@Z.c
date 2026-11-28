/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180070EE8 (-_IsSHILInited@@YAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AddToBackIconTable @ 0x1800B61BC (AddToBackIconTable.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x1800CED44 (WrapSinkAndAdviseItem.c)
 *     ?IconCacheExclusivelyOwned@@YAHXZ @ 0x1800D8584 (-IconCacheExclusivelyOwned@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFB10 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804445A0 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18044474C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180444CF4 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  int *v4; // rax
  signed int iItem; // ebx
  int *piColFmt; // r12
  int v7; // ecx
  int v8; // eax
  signed int v9; // edx
  struct _DSA *v10; // rcx
  int Item; // r15d
  struct IItem **ItemPtr; // rsi
  struct IItem *v13; // rax
  struct IItem *v14; // r15
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v16; // rsi
  int v17; // r13d
  int v18; // ebx
  UINT v19; // r15d
  UINT v20; // ebx
  int v21; // eax
  WPARAM iSubItem; // r13
  HWND v23; // rax
  HWND v24; // rbx
  CSelectionManager *pszText; // rcx
  __int64 cchTextMax; // r13
  __int64 v27; // rax
  __int64 v28; // rsi
  PROPDESC_FORMAT_FLAGS v29; // r8d
  struct IItem *v31; // rbx
  int iIcon; // esi
  __int64 v33; // rdx
  __int64 v34; // rcx
  _RTL_CRITICAL_SECTION *v35; // rax
  __int64 v36; // rdx
  CIconCache *v37; // rcx
  _RTL_CRITICAL_SECTION *v38; // rax
  bool v39; // zf
  int v40; // r13d
  ULONG v41; // esi
  int v42; // r13d
  int v43; // ebx
  LONG v44; // eax
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  _DWORD *v48; // rbx
  int IsSHILInited; // eax
  int v50; // esi
  int Checked; // eax
  unsigned int v52; // [rsp+38h] [rbp-D0h]
  _DWORD v53[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v54; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v56; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR *szPath; // [rsp+C0h] [rbp-48h] BYREF
  int v58; // [rsp+C8h] [rbp-40h]
  int v59; // [rsp+D0h] [rbp-38h]
  struct IItem *v60; // [rsp+E8h] [rbp-20h] BYREF
  int v61; // [rsp+F0h] [rbp-18h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v63; // [rsp+100h] [rbp-8h] BYREF
  struct IItem *v64; // [rsp+108h] [rbp+0h] BYREF
  HDSA *v65; // [rsp+110h] [rbp+8h] BYREF
  int v66; // [rsp+118h] [rbp+10h] BYREF
  ULONG pulRet; // [rsp+11Ch] [rbp+14h] BYREF
  int v68; // [rsp+120h] [rbp+18h] BYREF
  PROPERTYKEY propkey; // [rsp+128h] [rbp+20h] BYREF
  BOOL SecuritySet; // [rsp+140h] [rbp+38h] BYREF
  BOOL v71; // [rsp+144h] [rbp+3Ch] BYREF
  PROPVARIANT propvar; // [rsp+148h] [rbp+40h] BYREF
  _DWORD lParam[3]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v74; // [rsp+174h] [rbp+6Ch]
  __int64 v75; // [rsp+17Ch] [rbp+74h]
  __int64 v76; // [rsp+184h] [rbp+7Ch]
  __int64 v77; // [rsp+18Ch] [rbp+84h]
  __int64 v78; // [rsp+194h] [rbp+8Ch]
  __int64 v79; // [rsp+19Ch] [rbp+94h]
  __int64 v80; // [rsp+1A4h] [rbp+9Ch]
  int v81; // [rsp+1ACh] [rbp+A4h]
  PROPVARIANT propvarIn; // [rsp+1B8h] [rbp+B0h] BYREF
  PROPVARIANT pvar; // [rsp+1D0h] [rbp+C8h] BYREF
  PROPVARIANT v84; // [rsp+1E8h] [rbp+E0h] BYREF
  struct _SHSTOCKICONINFO v85; // [rsp+208h] [rbp+100h] BYREF

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (int *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v60 = 0LL;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v9 = v7 + v8 - 1;
  v10 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v10 && iItem <= v9 && *(_DWORD *)v10 && iItem >= v8 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v10, iItem - v8);
    v13 = *ItemPtr;
    if ( *ItemPtr )
      goto LABEL_9;
    if ( (int)CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
      goto LABEL_42;
    Item = WrapSinkAndAdviseItem(
             (__int64)*ItemPtr,
             (CListViewHost *)((char *)this + 96),
             *((HWND *)this + 32),
             (_DWORD *)ItemPtr + 2);
    if ( Item < 0 )
      goto LABEL_42;
    v13 = *ItemPtr;
    if ( *ItemPtr )
    {
LABEL_9:
      v60 = v13;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
  }
  else
  {
    v46 = *((_QWORD *)this + 52);
    if ( v46 && *((_DWORD *)this + 108) == iItem )
    {
      Item = WrapSinkAndAdviseItem(
               v46,
               (CListViewHost *)((char *)this + 96),
               *((HWND *)this + 32),
               (_DWORD *)this + 106);
      if ( Item < 0 )
        goto LABEL_42;
      v60 = (struct IItem *)*((_QWORD *)this + 52);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 8LL))(v60);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, iItem, &v60);
    }
  }
  if ( Item >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
    {
      v47 = *((_DWORD *)this + 70);
      if ( (v47 & 0x1000) != 0 )
      {
        *((_DWORD *)this + 70) = v47 | 0x2000;
        goto LABEL_42;
      }
    }
    v14 = v60;
    v63 = 0;
    ProcessHeap = GetProcessHeap();
    v16 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    if ( !v16 )
      goto LABEL_42;
    *(_QWORD *)v16 = &CListViewHost::CJustInTimeItemSink::`vftable';
    *((_DWORD *)v16 + 2) = 1;
    v52 = 1;
    v17 = -1;
    v18 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v14 + 96LL))(
            v14,
            v16,
            &v63);
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v16 = &CListViewHost::CJustInTimeItemSink::`vftable';
      CZeroInitNew::operator delete((void *)v16);
    }
    if ( v18 < 0 )
      goto LABEL_42;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 232LL))(*((_QWORD *)this + 38), &v68) < 0 )
      goto LABEL_41;
    memset_0(v53, 0, 0x54uLL);
    v19 = a2->item.mask & 0x1020B;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v19 & 2) == 0 )
    {
LABEL_19:
      v20 = 2;
      if ( (v19 & 8) != 0 )
      {
        if ( (a2->item.stateMask & 0xF00) != 0 )
        {
          v39 = *((_QWORD *)this + 31) == 0LL;
          v40 = 229376;
          v64 = v60;
          v41 = 0;
          if ( !v39 )
            v40 = 98304;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, BOOL *))(*(_QWORD *)v60 + 24LL))(
                 v64,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &pvar,
                 &v71) >= 0 )
          {
            if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
              v41 = v40 & pulRet;
            PropVariantClear(&pvar);
          }
          v19 |= 8u;
          v42 = v54 | 0xF00;
          v43 = 0;
          v61 = 0;
          if ( (v41 & 0x10000) == 0 || (*((_BYTE *)this + 224) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 31) )
            {
              if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, HDSA **))(*(_QWORD *)v64 + 24LL))(
                     v64,
                     0LL,
                     &PKEY_OverlayIndex,
                     &v84,
                     &v65) < 0 )
              {
                v43 = v61;
              }
              else
              {
                v44 = PropVariantToInt32WithDefault(&v84, -4370);
                if ( v44 == -4370 )
                  v43 = v61;
                else
                  v43 = v44 << 8;
                PropVariantClear(&v84);
              }
            }
            else if ( (v41 & 0x10000) != 0 )
            {
              v43 = 512;
            }
            else if ( (v41 & 0x20000) != 0 )
            {
              v43 = 256;
            }
          }
          if ( (v41 & 0x8000) != 0 )
          {
            v42 |= 4u;
            v43 |= 4u;
          }
        }
        else
        {
          v42 = v54;
          v43 = v53[2];
        }
        v45 = *((_DWORD *)this + 89);
        if ( (v45 & 0x8000000) == 0 && (v45 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v50 = 1;
          v65 = (HDSA *)*((_QWORD *)this + 36);
          Checked = CSelectionManager::_FindChecked((CSelectionManager *)v65, v60);
          if ( Checked != -1 )
            v50 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v65[3], Checked) + 2);
          if ( (*((_DWORD *)this + 89) & 0x40000) != 0 && v50 == 3 )
            v50 = 2;
          v42 |= 0xF000u;
          v43 |= v50 << 12;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v42;
        a2->item.state |= v43;
        v20 = 2;
      }
      if ( (v19 & 1) != 0 )
      {
        if ( a2->item.cchTextMax )
          *a2->item.pszText = 0;
        v21 = *((_DWORD *)this + 70);
        if ( (v21 & 0x1000) != 0 && a2->item.iSubItem && v68 == 4 )
        {
          *((_DWORD *)this + 70) = v21 | 0x2000;
        }
        else
        {
          iSubItem = a2->item.iSubItem;
          if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 232LL))(*((_QWORD *)this + 38), &v66) >= 0 )
          {
            if ( v66 == 4 )
            {
              v52 = 0;
            }
            else
            {
              v23 = (HWND)SendMessageW(*((HWND *)this + 33), 0x101Fu, 0LL, 0LL);
              v24 = v23;
              if ( !v23 )
                goto LABEL_115;
              if ( (int)iSubItem >= (int)SendMessageW(v23, 0x1200u, 0LL, 0LL) )
                goto LABEL_115;
              lParam[0] = 128;
              *(_QWORD *)&lParam[1] = 0LL;
              v74 = 0LL;
              v75 = 0LL;
              v76 = 0LL;
              v77 = 0LL;
              v78 = 0LL;
              v79 = 0LL;
              v80 = 0LL;
              v81 = 0;
              if ( SendMessageW(v24, 0x120Bu, iSubItem, (LPARAM)lParam) )
                LODWORD(iSubItem) = v78;
              else
LABEL_115:
                LODWORD(iSubItem) = -1;
            }
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 46) + 208LL))(
                   *((_QWORD *)this + 46),
                   v52,
                   (unsigned int)iSubItem,
                   &propkey) >= 0 )
            {
              (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, BOOL *))(*(_QWORD *)v60 + 24LL))(
                v60,
                0LL,
                &propkey,
                &propvar,
                &SecuritySet);
              pszText = (CSelectionManager *)a2->item.pszText;
              cchTextMax = a2->item.cchTextMax;
              v65 = (HDSA *)pszText;
              if ( propvar.vt )
              {
                v27 = *(_QWORD *)&propkey.fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
                if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
                  v27 = *(_QWORD *)propkey.fmtid.Data4 - 0x2319B0B80447F794LL;
                if ( v27 )
                {
                  v28 = *((_QWORD *)this + 46);
                  v29 = PDFF_DEFAULT;
                  pdfFlags[0] = PDFF_DEFAULT;
                  if ( v28 )
                  {
                    (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v28 + 256LL))(
                      v28,
                      &propkey,
                      pdfFlags);
                    v29 = pdfFlags[0];
                    pszText = (CSelectionManager *)v65;
                  }
                  PSFormatForDisplay(&propkey, &propvar, v29, (LPWSTR)pszText, cchTextMax);
                }
                else
                {
                  PropVariantToString(&propvar, (PWSTR)pszText, cchTextMax);
                }
              }
              else
              {
                StringCchCopyW((char *)pszText, cchTextMax, (char *)&pvParam);
              }
              PropVariantClear(&propvar);
            }
          }
          v20 = 2;
        }
      }
      if ( (v19 & 0x200) != 0 && !a2->item.iSubItem )
      {
        if ( (*((_DWORD *)this + 70) & 0x1000) != 0 )
        {
          a2->item.cColumns = 0;
          a2->item.puColumns = 0LL;
          *((_DWORD *)this + 70) |= 0x2000u;
        }
        else if ( CListViewHost::_GetTilePropsForItem(this, v60, (unsigned __int16 **)&pv) < 0 )
        {
          a2->item.cColumns = 0;
          a2->item.puColumns = 0LL;
        }
        else
        {
          if ( (*((_DWORD *)this + 89) & 0x2000000) != 0 )
            v20 = 20;
          a2->item.cColumns = v20;
          if ( (v19 & 0x10000) != 0 )
            piColFmt = a2->item.piColFmt;
          CListViewHost::_FillColumnsFromPropString(
            this,
            (const unsigned __int16 *)pv,
            a2->item.puColumns,
            piColFmt,
            &a2->item.cColumns);
          CoTaskMemFree(pv);
        }
      }
LABEL_41:
      (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v60 + 104LL))(v60, v63);
      goto LABEL_42;
    }
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
    {
      v19 &= ~2u;
      goto LABEL_19;
    }
    v31 = v60;
    *(_QWORD *)pdfFlags = v60;
    v85.cbSize = 0;
    memset_0(&v85.hIcon, 0, 0x218uLL);
    if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v85) < 0 )
      goto LABEL_53;
    iIcon = v85.iIcon;
    if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    {
      v48 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
      if ( GetCurrentThreadId() == *v48 )
      {
        v31 = *(struct IItem **)pdfFlags;
        goto LABEL_48;
      }
      FileIconInitInternal(1);
      IsSHILInited = _IsSHILInited();
      v31 = *(struct IItem **)pdfFlags;
      if ( !IsSHILInited )
      {
LABEL_53:
        if ( (*(int (__fastcall **)(_QWORD, __int64, void *, PROPVARIANT *, struct IItem **))(*(_QWORD *)v31 + 24LL))(
               *(_QWORD *)pdfFlags,
               1LL,
               &PKEY_ImageIndex,
               &propvarIn,
               &v64) >= 0 )
        {
          v17 = PropVariantToInt32WithDefault(&propvarIn, v17);
          PropVariantClear(&propvarIn);
        }
        a2->item.iImage = v17;
        goto LABEL_19;
      }
    }
LABEL_48:
    v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v34, v33);
    EnterCriticalSection(v35);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || IconCacheExclusivelyOwned() )
    {
      v37 = g_pIconCache;
      if ( g_pIconCache )
        v17 = CIconCache::LookupBackIconIndex(g_pIconCache, v85.szPath, iIcon, 0);
    }
    v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v37, v36);
    LeaveCriticalSection(v38);
    v61 = v17;
    if ( v17 == -1 )
    {
      v56 = 0LL;
      memset_0(&szPath, 0, 0x28uLL);
      v58 = iIcon;
      szPath = v85.szPath;
      v59 = 0;
      AddToBackIconTable((struct ADDICONSINFO *)&v56, &v61);
      v17 = v61;
    }
    goto LABEL_53;
  }
LABEL_42:
  if ( v60 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 16LL))(v60);
  return 0LL;
}
