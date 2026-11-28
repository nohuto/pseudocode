/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005D2B0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x18005DC10 (-GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     WrapSinkAndAdviseItem @ 0x1800ADEC4 (WrapSinkAndAdviseItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1803B58F4 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1803B5A50 (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x1803B5F98 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  struct _DSA *v4; // rax
  signed int iItem; // esi
  int *piColFmt; // r15
  int v7; // edx
  signed int v8; // ecx
  int Item; // r12d
  struct IItem **ItemPtr; // r14
  struct IItem *v11; // rax
  struct IItem *v12; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v14; // rsi
  int v15; // r13d
  int v16; // r12d
  int v17; // r14d
  UINT mask; // eax
  int v19; // r14d
  int v20; // esi
  int v21; // eax
  WPARAM iSubItem; // r14
  HWND v23; // rax
  HWND v24; // r13
  __int64 v25; // rdx
  __int64 cchTextMax; // r12
  WCHAR *pszText; // r14
  __int64 v28; // rax
  __int64 v29; // rcx
  PROPDESC_FORMAT_FLAGS v30; // r8d
  bool v32; // zf
  int v33; // eax
  ULONG v34; // r14d
  int v35; // ecx
  PROPDESC_FORMAT_FLAGS v36; // edx
  LONG v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  char *v40; // rdx
  int v41; // eax
  HDSA *v42; // r14
  int Checked; // eax
  __int64 v44; // rcx
  char *v45; // r8
  WCHAR v46; // ax
  WCHAR *v47; // rax
  UINT v48; // eax
  int v49[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct IItem *v50; // [rsp+40h] [rbp-C8h]
  _DWORD v51[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v52; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+A8h] [rbp-60h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+B0h] [rbp-58h] BYREF
  struct IItem *v55; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v56; // [rsp+C0h] [rbp-48h] BYREF
  ULONG pulRet; // [rsp+C4h] [rbp-44h] BYREF
  int v58; // [rsp+C8h] [rbp-40h] BYREF
  int v59; // [rsp+CCh] [rbp-3Ch] BYREF
  PROPERTYKEY propkey; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v61[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v62[4]; // [rsp+ECh] [rbp-1Ch] BYREF
  _BYTE v63[8]; // [rsp+F0h] [rbp-18h] BYREF
  PROPVARIANT propvar; // [rsp+F8h] [rbp-10h] BYREF
  PROPVARIANT propvarIn; // [rsp+110h] [rbp+8h] BYREF
  PROPVARIANT pvar; // [rsp+128h] [rbp+20h] BYREF
  int lParam; // [rsp+148h] [rbp+40h] BYREF
  _DWORD lParam_4[19]; // [rsp+14Ch] [rbp+44h] BYREF

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v55 = 0LL;
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  if ( !v4 || !*(_DWORD *)v4 || iItem < v8 || iItem > v7 + v8 - 1 )
  {
    v39 = *((_QWORD *)this + 131);
    if ( v39 && *((_DWORD *)this + 266) == iItem )
    {
      v40 = (char *)this + 96;
      if ( !this )
        v40 = 0LL;
      Item = WrapSinkAndAdviseItem(v39, v40, *((_QWORD *)this + 102), (char *)this + 1056);
      if ( Item < 0 )
        goto LABEL_42;
      v55 = (struct IItem *)*((_QWORD *)this + 131);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 8LL))(v55);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, iItem, &v55);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v4, iItem - v8);
  v11 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v55 = v11;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem(*ItemPtr, (char *)this + 96, *((_QWORD *)this + 102), ItemPtr + 1);
    if ( Item >= 0 )
    {
      v11 = *ItemPtr;
      if ( *ItemPtr )
        goto LABEL_9;
LABEL_10:
      if ( Item < 0 )
        goto LABEL_42;
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 56LL))(v55) )
      {
        v41 = *((_DWORD *)this + 210);
        if ( (v41 & 0x400) != 0 )
        {
          *((_DWORD *)this + 210) = v41 | 0x800;
          goto LABEL_42;
        }
      }
      v12 = v55;
      v56 = 0;
      ProcessHeap = GetProcessHeap();
      v14 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      if ( !v14 )
        goto LABEL_42;
      *(_QWORD *)v14 = &CListViewHost::CJustInTimeItemSink::`vftable';
      v15 = 1;
      *((_DWORD *)v14 + 2) = 1;
      v16 = -1;
      v17 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 96LL))(
              v12,
              v14,
              &v56);
      if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v14 = &CListViewHost::CJustInTimeItemSink::`vftable';
        CZeroInitNew::operator delete((void *)v14);
      }
      if ( v17 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(*((_QWORD *)this + 108), &v58) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v55 + 104LL))(v55, v56);
        goto LABEL_42;
      }
      memset_0(v51, 0, 0x54uLL);
      mask = a2->item.mask;
      v19 = a2->item.iItem;
      v20 = mask & 0x1020B;
      a2->item.iImage = -1;
      if ( !a2->item.iSubItem && (mask & 2) != 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 56LL))(v55) )
        {
          v20 &= ~2u;
        }
        else
        {
          v49[0] = -1;
          CListViewHost::GetImageIndexForItem(this, v55, v19, v49);
          a2->item.iImage = v49[0];
        }
      }
      if ( (v20 & 8) == 0 )
      {
LABEL_20:
        if ( (v20 & 1) != 0 )
        {
          if ( a2->item.cchTextMax )
            *a2->item.pszText = 0;
          v21 = *((_DWORD *)this + 210);
          if ( (v21 & 0x400) != 0 && a2->item.iSubItem && v58 == 4 )
          {
            *((_DWORD *)this + 210) = v21 | 0x800;
          }
          else
          {
            iSubItem = a2->item.iSubItem;
            if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(
                   *((_QWORD *)this + 108),
                   &v59) >= 0 )
            {
              if ( v59 == 4 )
              {
                v25 = 0LL;
              }
              else
              {
                v23 = (HWND)SendMessageW(*((HWND *)this + 103), 0x101Fu, 0LL, 0LL);
                v24 = v23;
                if ( v23 )
                {
                  if ( (int)iSubItem < (int)SendMessageW(v23, 0x1200u, 0LL, 0LL) )
                  {
                    memset_0(lParam_4, 0, 0x44uLL);
                    lParam = 128;
                    if ( SendMessageW(v24, 0x120Bu, iSubItem, (LPARAM)&lParam) )
                      v16 = lParam_4[10];
                  }
                }
                LODWORD(iSubItem) = v16;
                v25 = 1LL;
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 125) + 208LL))(
                     *((_QWORD *)this + 125),
                     v25,
                     (unsigned int)iSubItem,
                     &propkey) >= 0 )
              {
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v55 + 24LL))(
                  v55,
                  0LL,
                  &propkey,
                  &propvar,
                  v63);
                cchTextMax = a2->item.cchTextMax;
                pszText = a2->item.pszText;
                if ( propvar.vt )
                {
                  v28 = *(_QWORD *)&propkey.fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
                  if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
                    v28 = *(_QWORD *)propkey.fmtid.Data4 - 0x2319B0B80447F794LL;
                  if ( v28 )
                  {
                    v29 = *((_QWORD *)this + 125);
                    v30 = PDFF_DEFAULT;
                    pdfFlags = PDFF_DEFAULT;
                    if ( v29 )
                    {
                      (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v29 + 256LL))(
                        v29,
                        &propkey,
                        &pdfFlags);
                      v30 = pdfFlags;
                    }
                    PSFormatForDisplay(&propkey, &propvar, v30, pszText, cchTextMax);
                  }
                  else
                  {
                    PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                  }
                }
                else
                {
                  v44 = a2->item.cchTextMax;
                  if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)cchTextMax )
                      *pszText = 0;
                  }
                  else
                  {
                    v45 = (char *)((char *)&pszStart - (char *)pszText);
                    do
                    {
                      if ( !(2147483646 - cchTextMax + v44) )
                        break;
                      v46 = *(WCHAR *)((char *)pszText + (_QWORD)v45);
                      if ( !v46 )
                        break;
                      *pszText++ = v46;
                      --v44;
                    }
                    while ( v44 );
                    v47 = pszText - 1;
                    if ( v44 )
                      v47 = pszText;
                    *v47 = 0;
                  }
                }
                PropVariantClear(&propvar);
              }
            }
          }
        }
        if ( (v20 & 0x200) != 0 && !a2->item.iSubItem )
        {
          if ( (*((_DWORD *)this + 210) & 0x400) != 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
            *((_DWORD *)this + 210) |= 0x800u;
          }
          else if ( CListViewHost::_GetTilePropsForItem(this, v55, (unsigned __int16 **)&pv) < 0 )
          {
            a2->item.cColumns = 0;
            a2->item.puColumns = 0LL;
          }
          else
          {
            v48 = 20;
            if ( (*((_DWORD *)this + 246) & 0x2000000) == 0 )
              v48 = 2;
            a2->item.cColumns = v48;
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
        v32 = *((_QWORD *)this + 101) == 0LL;
        v50 = v55;
        v33 = 229376;
        v34 = 0;
        if ( !v32 )
          v33 = 98304;
        v49[0] = v33;
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v55 + 24LL))(
               v55,
               0LL,
               &PKEY_SFGAOFlags,
               &propvarIn,
               v61) >= 0 )
        {
          if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
            v34 = pulRet & v49[0];
          PropVariantClear(&propvarIn);
        }
        v20 |= 8u;
        v35 = v52 | 0xF00;
        v49[0] = v52 | 0xF00;
        v36 = PDFF_DEFAULT;
        pdfFlags = PDFF_DEFAULT;
        if ( (v34 & 0x10000) == 0 || (*((_BYTE *)this + 788) & 1) == 0 )
        {
          if ( *((_QWORD *)this + 101) )
          {
            if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v50 + 24LL))(
                   v50,
                   0LL,
                   &PKEY_OverlayIndex,
                   &pvar,
                   v62) >= 0 )
            {
              v37 = PropVariantToInt32WithDefault(&pvar, -4370);
              if ( v37 != -4370 )
                pdfFlags = v37 << 8;
              PropVariantClear(&pvar);
            }
            v36 = pdfFlags;
            v35 = v49[0];
          }
          else if ( (v34 & 0x10000) != 0 )
          {
            v36 = PDFF_HIDEDATE;
            pdfFlags = PDFF_HIDEDATE;
          }
          else
          {
            if ( (v34 & 0x20000) != 0 )
              v36 = PDFF_LONGDATE;
            pdfFlags = v36;
          }
        }
        if ( (v34 & 0x8000) == 0 )
          goto LABEL_60;
        v35 |= 4u;
        v36 |= 4u;
      }
      else
      {
        v35 = v52;
        v36 = v51[2];
      }
      pdfFlags = v36;
      v49[0] = v35;
LABEL_60:
      v38 = *((_DWORD *)this + 246);
      if ( (v38 & 0x8000000) == 0 && (v38 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
      {
        v42 = (HDSA *)*((_QWORD *)this + 106);
        Checked = CSelectionManager::_FindChecked((CSelectionManager *)v42, v55);
        if ( Checked != -1 )
          v15 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v42[3], Checked) + 2);
        if ( (*((_DWORD *)this + 246) & 0x40000) != 0 && v15 == 3 )
          v15 = 2;
        v35 = v49[0] | 0xF000;
        v36 = (v15 << 12) | pdfFlags;
      }
      BYTE1(a2->item.stateMask) = 0;
      a2->item.stateMask |= v35;
      a2->item.state |= v36;
      goto LABEL_20;
    }
  }
LABEL_42:
  if ( v55 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v55 + 16LL))(v55);
  return 0LL;
}
