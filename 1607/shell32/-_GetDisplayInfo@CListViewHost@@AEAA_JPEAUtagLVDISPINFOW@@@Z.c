/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800BE490
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18002A2A8 (-_IsSHILInited@@YAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x18007DFA0 (WrapSinkAndAdviseItem.c)
 *     ?IconCacheExclusivelyOwned@@YAHXZ @ 0x18008B250 (-IconCacheExclusivelyOwned@@YAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800C21AC (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     AddToBackIconTable @ 0x1800C42F8 (AddToBackIconTable.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x180447394 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1804474F8 (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180447A70 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  int *v4; // rax
  signed int iItem; // edi
  int *piColFmt; // r15
  int v7; // ecx
  signed int v8; // eax
  signed int v9; // edx
  struct _DSA *v10; // rcx
  int Item; // r14d
  struct IItem **ItemPtr; // r12
  struct IItem *v13; // rax
  struct IItem *v14; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // rdi
  int v18; // r13d
  int v19; // r14d
  UINT v20; // r14d
  int v21; // eax
  WPARAM iSubItem; // rdi
  HWND v23; // rax
  HWND v24; // r12
  DWORD cchTextMax; // edi
  WCHAR *pszText; // r12
  __int64 v27; // rax
  __int64 v28; // rcx
  PROPDESC_FORMAT_FLAGS v29; // r8d
  bool v31; // zf
  int v32; // r12d
  ULONG v33; // edi
  int v34; // r12d
  int v35; // ecx
  LONG v36; // eax
  int v37; // eax
  struct IItem *v38; // r12
  int iIcon; // r12d
  __int64 v40; // rdx
  __int64 v41; // rcx
  _RTL_CRITICAL_SECTION *v42; // rax
  int v43; // edi
  __int64 v44; // rdx
  CIconCache *v45; // rcx
  _RTL_CRITICAL_SECTION *v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  _DWORD *v49; // rdi
  int v50; // edi
  int Checked; // eax
  UINT v52; // ecx
  unsigned int v53; // [rsp+38h] [rbp-D0h]
  _DWORD v54[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v55; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v57[16]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR *szPath; // [rsp+C0h] [rbp-48h]
  int v59; // [rsp+C8h] [rbp-40h]
  int v60; // [rsp+D0h] [rbp-38h]
  int v61; // [rsp+E8h] [rbp-20h] BYREF
  struct IItem *v62; // [rsp+F0h] [rbp-18h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v64; // [rsp+100h] [rbp-8h] BYREF
  ULONG pulRet; // [rsp+104h] [rbp-4h] BYREF
  int v66; // [rsp+108h] [rbp+0h] BYREF
  int v67; // [rsp+10Ch] [rbp+4h] BYREF
  struct IItem *v68; // [rsp+110h] [rbp+8h] BYREF
  HDSA *v69; // [rsp+118h] [rbp+10h] BYREF
  PROPERTYKEY propkey; // [rsp+120h] [rbp+18h] BYREF
  char v71[4]; // [rsp+138h] [rbp+30h] BYREF
  char v72[4]; // [rsp+13Ch] [rbp+34h] BYREF
  PROPVARIANT propvar; // [rsp+140h] [rbp+38h] BYREF
  _DWORD lParam[3]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v75; // [rsp+164h] [rbp+5Ch]
  __int64 v76; // [rsp+16Ch] [rbp+64h]
  __int64 v77; // [rsp+174h] [rbp+6Ch]
  __int64 v78; // [rsp+17Ch] [rbp+74h]
  __int64 v79; // [rsp+184h] [rbp+7Ch]
  __int64 v80; // [rsp+18Ch] [rbp+84h]
  __int64 v81; // [rsp+194h] [rbp+8Ch]
  int v82; // [rsp+19Ch] [rbp+94h]
  PROPVARIANT v83; // [rsp+1A8h] [rbp+A0h] BYREF
  PROPVARIANT propvarIn; // [rsp+1C0h] [rbp+B8h] BYREF
  PROPVARIANT pvar; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _SHSTOCKICONINFO v86; // [rsp+1F8h] [rbp+F0h] BYREF

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (int *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v62 = 0LL;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v9 = v7 + v8 - 1;
  v10 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( !v10 || iItem > v9 || !*(_DWORD *)v10 || iItem < v8 )
  {
    v47 = *((_QWORD *)this + 52);
    if ( v47 && *((_DWORD *)this + 108) == iItem )
    {
      Item = WrapSinkAndAdviseItem(v47, (__int64)this + 96, *((_QWORD *)this + 32), (_DWORD *)this + 106);
      if ( Item < 0 )
        goto LABEL_42;
      v62 = (struct IItem *)*((_QWORD *)this + 52);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 8LL))(v62);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, iItem, &v62);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v10, iItem - v8);
  v13 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v62 = v13;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem((__int64)*ItemPtr, (__int64)this + 96, *((_QWORD *)this + 32), (_DWORD *)ItemPtr + 2);
    if ( Item >= 0 )
    {
      v13 = *ItemPtr;
      if ( *ItemPtr )
        goto LABEL_9;
LABEL_10:
      if ( Item < 0 )
        goto LABEL_42;
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 56LL))(v62) )
      {
        v48 = *((_DWORD *)this + 70);
        if ( (v48 & 0x1000) != 0 )
        {
          *((_DWORD *)this + 70) = v48 | 0x2000;
          goto LABEL_42;
        }
      }
      v14 = v62;
      v64 = 0;
      ProcessHeap = GetProcessHeap();
      v16 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      v17 = v16;
      if ( !v16 )
        goto LABEL_42;
      *(_QWORD *)v16 = &CListViewHost::CJustInTimeItemSink::`vftable';
      *((_DWORD *)v16 + 2) = 1;
      v53 = 1;
      v18 = -1;
      v19 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v14 + 96LL))(
              v14,
              v16,
              &v64);
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
        CZeroInitNew::operator delete((void *)v17);
      }
      if ( v19 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 232LL))(*((_QWORD *)this + 38), &v66) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v62 + 104LL))(v62, v64);
        goto LABEL_42;
      }
      memset_0(v54, 0, 0x54uLL);
      v20 = a2->item.mask & 0x1020B;
      a2->item.iImage = -1;
      if ( !a2->item.iSubItem && (v20 & 2) != 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 56LL))(v62) )
        {
          v20 &= ~2u;
        }
        else
        {
          v38 = v62;
          *(_QWORD *)pdfFlags = v62;
          v86.cbSize = 0;
          memset_0(&v86.hIcon, 0, 0x218uLL);
          if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v86) < 0 )
          {
            v43 = -1;
          }
          else
          {
            iIcon = v86.iIcon;
            if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
              || (v49 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v49)
              || (FileIconInitInternal(1), (unsigned int)_IsSHILInited()) )
            {
              v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v41, v40);
              EnterCriticalSection(v42);
              v43 = -1;
              if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || IconCacheExclusivelyOwned() )
              {
                v45 = g_pIconCache;
                if ( g_pIconCache )
                  v43 = CIconCache::LookupBackIconIndex(g_pIconCache, v86.szPath, iIcon, 0);
              }
              v46 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v45, v44);
              LeaveCriticalSection(v46);
              v61 = v43;
              if ( v43 == -1 )
              {
                memset_0(v57, 0, 0x38uLL);
                v59 = iIcon;
                szPath = v86.szPath;
                v60 = 0;
                AddToBackIconTable((struct ADDICONSINFO *)v57, &v61);
                v43 = v61;
              }
            }
            else
            {
              v43 = -1;
            }
            v38 = *(struct IItem **)pdfFlags;
          }
          if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, struct IItem **))(*(_QWORD *)v38 + 24LL))(
                 v38,
                 1LL,
                 &PKEY_ImageIndex,
                 &v83,
                 &v68) >= 0 )
          {
            v43 = PropVariantToInt32WithDefault(&v83, v43);
            PropVariantClear(&v83);
          }
          a2->item.iImage = v43;
        }
      }
      if ( (v20 & 8) == 0 )
      {
LABEL_20:
        if ( (v20 & 1) != 0 )
        {
          if ( a2->item.cchTextMax )
            *a2->item.pszText = 0;
          v21 = *((_DWORD *)this + 70);
          if ( (v21 & 0x1000) != 0 && a2->item.iSubItem && v66 == 4 )
          {
            *((_DWORD *)this + 70) = v21 | 0x2000;
          }
          else
          {
            iSubItem = a2->item.iSubItem;
            if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 232LL))(*((_QWORD *)this + 38), &v67) >= 0 )
            {
              if ( v67 == 4 )
              {
                v53 = 0;
              }
              else
              {
                v23 = (HWND)SendMessageW(*((HWND *)this + 33), 0x101Fu, 0LL, 0LL);
                v24 = v23;
                if ( v23 )
                {
                  if ( (int)iSubItem < (int)SendMessageW(v23, 0x1200u, 0LL, 0LL) )
                  {
                    lParam[0] = 128;
                    *(_QWORD *)&lParam[1] = 0LL;
                    v75 = 0LL;
                    v76 = 0LL;
                    v77 = 0LL;
                    v78 = 0LL;
                    v79 = 0LL;
                    v80 = 0LL;
                    v81 = 0LL;
                    v82 = 0;
                    if ( SendMessageW(v24, 0x120Bu, iSubItem, (LPARAM)lParam) )
                      v18 = v79;
                  }
                }
                LODWORD(iSubItem) = v18;
              }
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 46) + 208LL))(
                     *((_QWORD *)this + 46),
                     v53,
                     (unsigned int)iSubItem,
                     &propkey) >= 0 )
              {
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v62 + 24LL))(
                  v62,
                  0LL,
                  &propkey,
                  &propvar,
                  v72);
                cchTextMax = a2->item.cchTextMax;
                pszText = a2->item.pszText;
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
                    }
                    PSFormatForDisplay(&propkey, &propvar, v29, pszText, cchTextMax);
                  }
                  else
                  {
                    PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                  }
                }
                else
                {
                  StringCchCopyW(a2->item.pszText, a2->item.cchTextMax, &pszPath);
                }
                PropVariantClear(&propvar);
              }
            }
          }
        }
        if ( (v20 & 0x200) != 0 && !a2->item.iSubItem )
        {
          if ( (*((_DWORD *)this + 70) & 0x1000) != 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
            *((_DWORD *)this + 70) |= 0x2000u;
          }
          else if ( CListViewHost::_GetTilePropsForItem(this, v62, (unsigned __int16 **)&pv) < 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
          }
          else
          {
            v52 = 2;
            if ( (*((_DWORD *)this + 89) & 0x2000000) != 0 )
              v52 = 20;
            a2->item.cColumns = v52;
            if ( (v20 & 0x10000) != 0 )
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
        goto LABEL_41;
      }
      if ( (a2->item.stateMask & 0xF00) != 0 )
      {
        v31 = *((_QWORD *)this + 31) == 0LL;
        v32 = 229376;
        v68 = v62;
        if ( !v31 )
          v32 = 98304;
        v33 = 0;
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v62 + 24LL))(
               v62,
               0LL,
               &PKEY_SFGAOFlags,
               &propvarIn,
               v71) >= 0 )
        {
          if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
            v33 = v32 & pulRet;
          PropVariantClear(&propvarIn);
        }
        v20 |= 8u;
        v34 = v55 | 0xF00;
        v35 = 0;
        v61 = 0;
        if ( (v33 & 0x10000) == 0 || (*((_BYTE *)this + 224) & 1) == 0 )
        {
          if ( *((_QWORD *)this + 31) )
          {
            if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, HDSA **))(*(_QWORD *)v68 + 24LL))(
                   v68,
                   0LL,
                   &PKEY_OverlayIndex,
                   &pvar,
                   &v69) >= 0 )
            {
              v36 = PropVariantToInt32WithDefault(&pvar, -4370);
              if ( v36 != -4370 )
                v61 = v36 << 8;
              PropVariantClear(&pvar);
            }
            v35 = v61;
          }
          else if ( (v33 & 0x10000) != 0 )
          {
            v35 = 512;
            v61 = 512;
          }
          else if ( (v33 & 0x20000) != 0 )
          {
            v35 = 256;
            v61 = 256;
          }
        }
        if ( (v33 & 0x8000) == 0 )
          goto LABEL_60;
        v34 |= 4u;
        v35 |= 4u;
      }
      else
      {
        v34 = v55;
        v35 = v54[2];
      }
      v61 = v35;
LABEL_60:
      v37 = *((_DWORD *)this + 89);
      if ( (v37 & 0x8000000) == 0 && (v37 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
      {
        v50 = 1;
        v69 = (HDSA *)*((_QWORD *)this + 36);
        Checked = CSelectionManager::_FindChecked((CSelectionManager *)v69, v62);
        if ( Checked != -1 )
          v50 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v69[3], Checked) + 2);
        if ( (*((_DWORD *)this + 89) & 0x40000) != 0 && v50 == 3 )
          v50 = 2;
        v34 |= 0xF000u;
        v35 = (v50 << 12) | v61;
      }
      BYTE1(a2->item.stateMask) = 0;
      a2->item.stateMask |= v34;
      a2->item.state |= v35;
      goto LABEL_20;
    }
  }
LABEL_42:
  if ( v62 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 16LL))(v62);
  return 0LL;
}
