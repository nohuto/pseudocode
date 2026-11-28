/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800CAB10
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x1800C5DD4 (WrapSinkAndAdviseItem.c)
 *     ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x1800CB390 (-GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1803B13D0 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1803B152C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x1803B1A74 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  int *v4; // rax
  signed int iItem; // esi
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
  volatile signed __int32 *v17; // rsi
  __int64 v18; // rcx
  int v19; // r12d
  int v20; // r14d
  int v21; // r14d
  UINT v22; // esi
  int v23; // eax
  WPARAM iSubItem; // r14
  HWND v25; // rax
  HWND v26; // r13
  __int64 cchTextMax; // r12
  WCHAR *pszText; // r14
  __int64 v29; // rax
  __int64 v30; // rcx
  PROPDESC_FORMAT_FLAGS v31; // r8d
  bool v33; // zf
  int v34; // r13d
  ULONG v35; // r14d
  int v36; // r13d
  int v37; // ecx
  LONG v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  char *v41; // rdx
  int v42; // eax
  int v43; // r14d
  int Checked; // eax
  __int64 v45; // rcx
  char *v46; // r8
  WCHAR v47; // ax
  WCHAR *v48; // rax
  UINT v49; // eax
  int v50; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v51; // [rsp+3Ch] [rbp-CCh]
  _DWORD v52[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v53; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+A8h] [rbp-60h] BYREF
  struct IItem *v55; // [rsp+B0h] [rbp-58h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v57; // [rsp+C0h] [rbp-48h] BYREF
  ULONG pulRet; // [rsp+C4h] [rbp-44h] BYREF
  int v59; // [rsp+C8h] [rbp-40h] BYREF
  int v60; // [rsp+CCh] [rbp-3Ch] BYREF
  HDSA *v61; // [rsp+D0h] [rbp-38h] BYREF
  PROPERTYKEY propkey; // [rsp+D8h] [rbp-30h] BYREF
  char v63[4]; // [rsp+F0h] [rbp-18h] BYREF
  char v64[4]; // [rsp+F4h] [rbp-14h] BYREF
  PROPVARIANT propvar; // [rsp+F8h] [rbp-10h] BYREF
  PROPVARIANT propvarIn; // [rsp+110h] [rbp+8h] BYREF
  PROPVARIANT pvar; // [rsp+128h] [rbp+20h] BYREF
  int lParam; // [rsp+148h] [rbp+40h] BYREF
  _DWORD lParam_4[19]; // [rsp+14Ch] [rbp+44h] BYREF

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (int *)*((_QWORD *)this + 21);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v55 = 0LL;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 44);
  v9 = v7 + v8 - 1;
  v10 = (struct _DSA *)*((_QWORD *)this + 21);
  if ( !v10 || !*(_DWORD *)v10 || iItem < v8 || iItem > v9 )
  {
    v40 = *((_QWORD *)this + 132);
    if ( v40 && *((_DWORD *)this + 268) == iItem )
    {
      v41 = (char *)this + 96;
      if ( !this )
        v41 = 0LL;
      Item = WrapSinkAndAdviseItem(v40, (__int64)v41, *((_QWORD *)this + 103), (_DWORD *)this + 266);
      if ( Item < 0 )
        goto LABEL_42;
      v55 = (struct IItem *)*((_QWORD *)this + 132);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 8LL))(v55);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, iItem, &v55);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v10, iItem - v8);
  v13 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v55 = v13;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem((__int64)*ItemPtr, (__int64)this + 96, *((_QWORD *)this + 103), (_DWORD *)ItemPtr + 2);
    if ( Item >= 0 )
    {
      v13 = *ItemPtr;
      if ( *ItemPtr )
        goto LABEL_9;
LABEL_10:
      if ( Item < 0 )
        goto LABEL_42;
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 56LL))(v55) )
      {
        v42 = *((_DWORD *)this + 212);
        if ( (v42 & 0x1000) != 0 )
        {
          *((_DWORD *)this + 212) = v42 | 0x2000;
          goto LABEL_42;
        }
      }
      v14 = v55;
      v57 = 0;
      ProcessHeap = GetProcessHeap();
      v16 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      v17 = v16;
      if ( !v16 )
        goto LABEL_42;
      *(_QWORD *)v16 = &CListViewHost::CJustInTimeItemSink::`vftable';
      *((_DWORD *)v16 + 2) = 1;
      v18 = *(_QWORD *)v14;
      v51 = 1;
      v19 = -1;
      v20 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(v18 + 96))(
              v14,
              v16,
              &v57);
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
        CZeroInitNew::operator delete((void *)v17);
      }
      if ( v20 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 109) + 232LL))(*((_QWORD *)this + 109), &v59) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v55 + 104LL))(v55, v57);
        goto LABEL_42;
      }
      memset_0(v52, 0, 0x54uLL);
      v21 = a2->item.iItem;
      v22 = a2->item.mask & 0x1020B;
      a2->item.iImage = -1;
      if ( !a2->item.iSubItem && (v22 & 2) != 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 56LL))(v55) )
        {
          v22 &= ~2u;
        }
        else
        {
          v50 = -1;
          CListViewHost::GetImageIndexForItem(this, v55, v21, &v50);
          a2->item.iImage = v50;
        }
      }
      if ( (v22 & 8) == 0 )
      {
LABEL_20:
        if ( (v22 & 1) != 0 )
        {
          if ( a2->item.cchTextMax )
            *a2->item.pszText = 0;
          v23 = *((_DWORD *)this + 212);
          if ( (v23 & 0x1000) != 0 && a2->item.iSubItem && v59 == 4 )
          {
            *((_DWORD *)this + 212) = v23 | 0x2000;
          }
          else
          {
            iSubItem = a2->item.iSubItem;
            if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 109) + 232LL))(
                   *((_QWORD *)this + 109),
                   &v60) >= 0 )
            {
              if ( v60 == 4 )
              {
                v51 = 0;
              }
              else
              {
                v25 = (HWND)SendMessageW(*((HWND *)this + 104), 0x101Fu, 0LL, 0LL);
                v26 = v25;
                if ( v25 )
                {
                  if ( (int)iSubItem < (int)SendMessageW(v25, 0x1200u, 0LL, 0LL) )
                  {
                    memset_0(lParam_4, 0, 0x44uLL);
                    lParam = 128;
                    if ( SendMessageW(v26, 0x120Bu, iSubItem, (LPARAM)&lParam) )
                      v19 = lParam_4[10];
                  }
                }
                LODWORD(iSubItem) = v19;
              }
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 126) + 208LL))(
                     *((_QWORD *)this + 126),
                     v51,
                     (unsigned int)iSubItem,
                     &propkey) >= 0 )
              {
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v55 + 24LL))(
                  v55,
                  0LL,
                  &propkey,
                  &propvar,
                  v64);
                cchTextMax = a2->item.cchTextMax;
                pszText = a2->item.pszText;
                if ( propvar.vt )
                {
                  v29 = *(_QWORD *)&propkey.fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
                  if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
                    v29 = *(_QWORD *)propkey.fmtid.Data4 - 0x2319B0B80447F794LL;
                  if ( v29 )
                  {
                    v30 = *((_QWORD *)this + 126);
                    v31 = PDFF_DEFAULT;
                    pdfFlags[0] = PDFF_DEFAULT;
                    if ( v30 )
                    {
                      (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v30 + 256LL))(
                        v30,
                        &propkey,
                        pdfFlags);
                      v31 = pdfFlags[0];
                    }
                    PSFormatForDisplay(&propkey, &propvar, v31, pszText, cchTextMax);
                  }
                  else
                  {
                    PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                  }
                }
                else
                {
                  v45 = a2->item.cchTextMax;
                  if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)cchTextMax )
                      *pszText = 0;
                  }
                  else
                  {
                    v46 = (char *)((char *)&pszPath - (char *)pszText);
                    do
                    {
                      if ( !(2147483646 - cchTextMax + v45) )
                        break;
                      v47 = *(WCHAR *)((char *)pszText + (_QWORD)v46);
                      if ( !v47 )
                        break;
                      *pszText++ = v47;
                      --v45;
                    }
                    while ( v45 );
                    v48 = pszText - 1;
                    if ( v45 )
                      v48 = pszText;
                    *v48 = 0;
                  }
                }
                PropVariantClear(&propvar);
              }
            }
          }
        }
        if ( (v22 & 0x200) != 0 && !a2->item.iSubItem )
        {
          if ( (*((_DWORD *)this + 212) & 0x1000) != 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
            *((_DWORD *)this + 212) |= 0x2000u;
          }
          else if ( CListViewHost::_GetTilePropsForItem(this, v55, (unsigned __int16 **)&pv) < 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
          }
          else
          {
            v49 = 20;
            if ( (*((_DWORD *)this + 248) & 0x2000000) == 0 )
              v49 = 2;
            a2->item.cColumns = v49;
            if ( (v22 & 0x10000) != 0 )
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
        v33 = *((_QWORD *)this + 102) == 0LL;
        v34 = 229376;
        *(_QWORD *)pdfFlags = v55;
        if ( !v33 )
          v34 = 98304;
        v35 = 0;
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v55 + 24LL))(
               v55,
               0LL,
               &PKEY_SFGAOFlags,
               &propvarIn,
               v63) >= 0 )
        {
          if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
            v35 = pulRet & v34;
          PropVariantClear(&propvarIn);
        }
        v22 |= 8u;
        v36 = v53 | 0xF00;
        v37 = 0;
        v50 = 0;
        if ( (v35 & 0x10000) == 0 || (*((_BYTE *)this + 796) & 1) == 0 )
        {
          if ( *((_QWORD *)this + 102) )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, PROPVARIANT *, HDSA **))(**(_QWORD **)pdfFlags + 24LL))(
                   *(_QWORD *)pdfFlags,
                   0LL,
                   &PKEY_OverlayIndex,
                   &pvar,
                   &v61) >= 0 )
            {
              v38 = PropVariantToInt32WithDefault(&pvar, -4370);
              if ( v38 != -4370 )
                v50 = v38 << 8;
              PropVariantClear(&pvar);
            }
            v37 = v50;
          }
          else if ( (v35 & 0x10000) != 0 )
          {
            v37 = 512;
            v50 = 512;
          }
          else
          {
            if ( (v35 & 0x20000) != 0 )
              v37 = 256;
            v50 = v37;
          }
        }
        if ( (v35 & 0x8000) == 0 )
          goto LABEL_62;
        v36 |= 4u;
        v37 |= 4u;
      }
      else
      {
        v36 = v53;
        v37 = v52[2];
      }
      v50 = v37;
LABEL_62:
      v39 = *((_DWORD *)this + 248);
      if ( (v39 & 0x8000000) == 0 && (v39 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
      {
        v43 = 1;
        v61 = (HDSA *)*((_QWORD *)this + 107);
        Checked = CSelectionManager::_FindChecked((CSelectionManager *)v61, v55);
        if ( Checked != -1 )
          v43 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v61[3], Checked) + 2);
        if ( (*((_DWORD *)this + 248) & 0x40000) != 0 && v43 == 3 )
          v43 = 2;
        v36 |= 0xF000u;
        v37 = (v43 << 12) | v50;
      }
      BYTE1(a2->item.stateMask) = 0;
      a2->item.stateMask |= v36;
      a2->item.state |= v37;
      goto LABEL_20;
    }
  }
LABEL_42:
  if ( v55 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 16LL))(v55);
  return 0LL;
}
