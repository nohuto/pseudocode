/*
 * XREFs of ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180156BD0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18016FF8C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     PathFindCLSIDExtension @ 0x180189564 (PathFindCLSIDExtension.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x180258224 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 *     ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1802583A8 (-_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     DisplayNameFromSelf @ 0x1802A1034 (DisplayNameFromSelf.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall CFSFolder::GetDisplayNameOf(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        struct _STRRET *a4)
{
  unsigned int v5; // r15d
  const struct _ITEMID_CHILD *v8; // rsi
  unsigned __int16 v9; // r10
  int HTTPURLForItem; // edi
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // r9
  const struct _ITEMIDLIST_RELATIVE *v13; // r14
  unsigned __int16 v14; // cx
  _BYTE *v15; // rax
  CFSFolder *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  _WORD *v19; // rax
  CFSFolder *v20; // rcx
  __int64 (__fastcall *v21)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  const struct IDFOLDER *v22; // rax
  unsigned __int16 *v23; // rdi
  BOOL v24; // esi
  char v25; // al
  __int64 v26; // rax
  WCHAR *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  WCHAR v30; // ax
  CFSFolder *v31; // rcx
  __int64 (__fastcall *v32)(CFSFolder *); // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  WCHAR *FileNameW; // rcx
  LPWSTR CLSIDExtension; // rax
  unsigned __int64 v38; // rdi
  const ITEMIDLIST *v39; // rsi
  const struct _HIDDENITEMID *v40; // rax
  __int128 v41; // xmm0
  LPCITEMIDLIST v42; // rcx
  LPCITEMIDLIST *v43; // r8
  char *v44; // rax
  unsigned __int16 v45; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  IShellFolder *psfRoot; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v49[70]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+290h] [rbp+190h]
  __int64 v51; // [rsp+298h] [rbp+198h]
  CFSFolder *v52; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int16 *v53; // [rsp+2A8h] [rbp+1A8h]
  const ITEMIDLIST *v54; // [rsp+2B8h] [rbp+1B8h]
  WCHAR psz[264]; // [rsp+500h] [rbp+400h] BYREF

  v5 = (unsigned int)a3;
  v8 = 0LL;
  if ( a2 && *(_WORD *)a2 > 0xBu )
  {
    if ( (*((_BYTE *)a2 + 2) & 0x70) == 0x30 )
    {
      v8 = a2;
    }
    else if ( *(_DWORD *)((char *)a2 + 6) == 1179862595 )
    {
      v38 = *((unsigned __int16 *)a2 + 2);
      v8 = (const struct _ITEMID_CHILD *)((char *)a2 + 10);
      if ( v38 > (unsigned __int64)*(unsigned __int16 *)a2 - 4
        || !IDListContainerIsConsistent((LPCITEMIDLIST)v8, *((unsigned __int16 *)a2 + 2))
        || (int)UShortAdd(*(_WORD *)v8, 6u, &v45) < 0
        || (_WORD)v38 != v45 )
      {
        v8 = 0LL;
      }
    }
  }
  if ( !v8 || (v9 = *(_WORD *)v8, *(_WORD *)v8 < 0xEu) )
  {
    HTTPURLForItem = -2147024809;
    goto LABEL_108;
  }
  HTTPURLForItem = -2147024809;
  if ( !a2 )
    goto LABEL_81;
  v11 = *(_WORD *)a2;
  if ( !*(_WORD *)a2 )
    goto LABEL_81;
  a3 = 0LL;
  v12 = *(_WORD *)((char *)a2 + v11 - 2);
  v13 = (const struct _ITEMID_CHILD *)((char *)a2 + v11);
  if ( v12 )
  {
    if ( (unsigned __int64)v12 + 8 < v11 )
    {
      v14 = *(_WORD *)((char *)a2 + v12);
      a3 = (const struct _ITEMID_CHILD *)((char *)a2 + v12);
      if ( v14 < 8u || HIWORD(*((_DWORD *)a3 + 1)) != 0xBEEF || v12 + v14 > v11 )
        a3 = 0LL;
    }
  }
  if ( a3 )
  {
    while ( *((_DWORD *)a3 + 1) != -1091633148 )
    {
      a3 = ILNextHidden(a3, v13);
      if ( !a3 )
        goto LABEL_81;
    }
  }
  else
  {
LABEL_81:
    if ( (*((_BYTE *)v8 + 2) & 0x34) == 0x34 )
    {
      v18 = (unsigned int)UnalignedStringCbLengthW((const unsigned __int16 *)v8 + 7, v9 - 14, (unsigned __int64 *)a3);
      goto LABEL_23;
    }
  }
  v15 = (char *)v8 + 14;
  v16 = (CFSFolder *)((unsigned int)v9 - 14);
  v17 = (int)v16;
  if ( v8 == (const struct _ITEMID_CHILD *)-14LL )
    goto LABEL_83;
  if ( (unsigned __int64)(int)v16 > 0x7FFFFFFF )
    goto LABEL_83;
  v18 = 0LL;
  if ( v9 == 14 )
    goto LABEL_83;
  while ( *v15 )
  {
    ++v15;
    if ( !--v17 )
      goto LABEL_83;
  }
  if ( !v17 )
LABEL_83:
    v18 = 2147942487LL;
LABEL_23:
  if ( (int)v18 >= 0 )
  {
    v19 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
    if ( v19 && *v19 )
    {
      HTTPURLForItem = (**((__int64 (__fastcall ***)(char *, GUID *, IShellFolder **))this - 6))(
                         (char *)this - 48,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         &psfRoot);
      if ( HTTPURLForItem >= 0 )
      {
        HTTPURLForItem = SHBindToFolderIDListParent(
                           psfRoot,
                           (LPCITEMIDLIST)a2,
                           &GUID_000214e6_0000_0000_c000_000000000046,
                           &ppv,
                           ppidlLast);
        if ( HTTPURLForItem >= 0 )
        {
          HTTPURLForItem = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                             ppv,
                             ppidlLast[0],
                             v5,
                             a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
      }
      return (unsigned int)HTTPURLForItem;
    }
    if ( (v5 & 0x8000) != 0 )
    {
      if ( (v5 & 1) != 0 )
      {
        CFSFolder::_CopyName((CFSFolder *)((char *)this - 48), a2, v8, psz);
        HTTPURLForItem = 0;
LABEL_50:
        if ( (v5 & 0x4000) != 0 )
        {
          if ( (v5 & 1) != 0 || (*((_BYTE *)this + 488) & 0x20) == 0 )
          {
            CLSIDExtension = PathFindCLSIDExtension(psz);
            if ( CLSIDExtension )
              *CLSIDExtension = 0;
          }
          else
          {
            HTTPURLForItem = CFSFolder::_GetHTTPURLForItem((CFSFolder *)((char *)this - 48), a2, psz, 0x104u);
          }
        }
        if ( HTTPURLForItem >= 0 )
        {
          FileNameW = psz;
LABEL_53:
          a4->uType = 0;
          return (unsigned int)SHStrDupW(FileNameW, &a4->pOleStr);
        }
        return (unsigned int)HTTPURLForItem;
      }
      v20 = (CFSFolder *)((char *)this + 264);
      v21 = *(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*((_QWORD *)this + 33) + 72LL);
      if ( v21 == CFSFolder::GetPathForItem )
        HTTPURLForItem = CFSFolder::GetPathForItem(v20, a2, psz, 0x104u);
      else
        HTTPURLForItem = v21(v20, a2, psz, 260u);
LABEL_49:
      if ( HTTPURLForItem < 0 )
        return (unsigned int)HTTPURLForItem;
      goto LABEL_50;
    }
    v22 = CFSFolder::_IsValidID(v16, a2, (const struct _HIDDENITEMID *)v18);
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v49, (CFSFolder *)((char *)this - 48), a2, v22);
    v23 = v53;
    v24 = 0;
    *(GUID *)ppidlLast = GUID_NULL;
    v25 = *((_BYTE *)v53 + 2);
    if ( v25 < 0 )
    {
      v39 = v54;
      v40 = ILFindHiddenIDOn(v54, -1091633149, 1);
      if ( v40 )
      {
        HTTPURLForItem = 0;
        *(_OWORD *)ppidlLast = *(_OWORD *)((char *)v40 + 8);
      }
      else
      {
        if ( !v39 || v39->mkid.cb <= 2u || v39->mkid.abID[0] != 31 )
        {
          HTTPURLForItem = 0;
          goto LABEL_32;
        }
        v41 = *(_OWORD *)((char *)v23 + *v23 - 16);
        HTTPURLForItem = 0;
        *(_OWORD *)ppidlLast = v41;
      }
    }
    else
    {
      HTTPURLForItem = 0;
      if ( (CFileExtension::_EnsureClassFlags((CFileExtension *)v49, 1, (((v25 & 0x37) - 49) & 0xFB) == 0) & 0x400000) == 0 )
        goto LABEL_32;
      if ( (int)CFileSysItemString::_LookupFileClassKnownHandler((__int64)v49, 6u, (GUID *)ppidlLast, 0LL) < 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, IShellFolder **))(v49[0] + 48LL))(
               v49,
               16LL,
               &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
               &psfRoot) < 0
          || (LOBYTE(v24) = ((int (__fastcall *)(IShellFolder *, __int64, _QWORD, LPCITEMIDLIST *))psfRoot->lpVtbl->BindToObject)(
                              psfRoot,
                              4653059LL,
                              0LL,
                              ppidlLast) >= 0,
              ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot),
              v43 = ppidlLast,
              !v24) )
        {
          v43 = (LPCITEMIDLIST *)&xmmword_1805FFA98;
        }
        CFileSysItemString::_SetFileClassKnownHandler((CFileSysItemString *)v49, 6u, (__int64)v43, 0);
      }
      else
      {
        v42 = ppidlLast[0] - 0x17B13173C112639ELL;
        if ( ppidlLast[0] == (LPCITEMIDLIST)0x4713945B43372ADALL )
          v42 = (LPCITEMIDLIST)((char *)ppidlLast[1] - 0x6FAE38B317D2DB82LL);
        v24 = v42 != 0LL;
      }
      if ( !v24 )
        goto LABEL_32;
    }
    if ( (unsigned int)SHQueryShellFolderValue((struct _GUID *)ppidlLast) )
    {
      HTTPURLForItem = CFSFolder::_Bind(
                         (CFSFolder *)((char *)this - 48),
                         0LL,
                         a2,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         &ppv);
      if ( HTTPURLForItem < 0 )
      {
LABEL_41:
        v31 = v52;
        v49[0] = &CFileSysItemString::`vftable';
        v52 = 0LL;
        if ( v31 )
        {
          v32 = *(__int64 (__fastcall **)(CFSFolder *))(*(_QWORD *)v31 + 16LL);
          if ( v32 == CFSFolder::Release )
            CFSFolder::Release(v31);
          else
            ((void (__fastcall *)(CFSFolder *, __int64 (__fastcall *)(CFSFolder *), __int64, __int64))v32)(
              v31,
              CFSFolder::Release,
              v28,
              v29);
        }
        v33 = v50;
        v50 = 0LL;
        if ( v33 )
          (*(void (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)v33 + 16LL))(v33, v27, v28, v29);
        v34 = v51;
        v51 = 0LL;
        if ( v34 )
          (*(void (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)v34 + 16LL))(v34, v27, v28, v29);
        v49[0] = &CFileExtension::`vftable';
        CoTaskMemFree((LPVOID)v49[1]);
        CoTaskMemFree((LPVOID)v49[2]);
        goto LABEL_49;
      }
      HTTPURLForItem = DisplayNameFromSelf(ppv, v5, psz);
      if ( HTTPURLForItem == 1 )
      {
        v44 = (char *)CFileSysItemString::UIName((__int64)v49, 0);
        HTTPURLForItem = StringCchCopyW((char *)psz, 260LL, v44);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_38:
      if ( HTTPURLForItem >= 0 && (*((_BYTE *)this + 488) & 0x20) != 0 )
        HTTPURLForItem = UrlUnescapeW(psz, 0LL, 0LL, 0x100000u);
      goto LABEL_41;
    }
LABEL_32:
    v26 = CFileSysItemString::UIName((__int64)v49, 0);
    v27 = psz;
    v28 = 260LL;
    v29 = v26 - (_QWORD)psz;
    while ( v28 != -2147483386 )
    {
      v30 = *(WCHAR *)((char *)v27 + v29);
      if ( !v30 )
        break;
      *v27++ = v30;
      if ( !--v28 )
      {
        --v27;
        HTTPURLForItem = -2147024774;
        break;
      }
    }
    *v27 = 0;
    goto LABEL_38;
  }
LABEL_108:
  if ( !a2 || !*(_WORD *)a2 )
  {
    if ( (v5 & 0xC001) == 0x8000 )
    {
      HTTPURLForItem = CFSFolder::_GetPath((CFSFolder *)((char *)this - 48), psz);
      if ( HTTPURLForItem < 0 )
        return (unsigned int)HTTPURLForItem;
      FileNameW = psz;
    }
    else
    {
      if ( *((_QWORD *)this + 49) && !v5 )
        return (unsigned int)-2147467263;
      HTTPURLForItem = CFSFolder::_EnsureItemFolderPathDisplay((CFSFolder *)((char *)this - 48));
      if ( HTTPURLForItem < 0 )
        return (unsigned int)HTTPURLForItem;
      FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 52));
    }
    goto LABEL_53;
  }
  return (unsigned int)HTTPURLForItem;
}
