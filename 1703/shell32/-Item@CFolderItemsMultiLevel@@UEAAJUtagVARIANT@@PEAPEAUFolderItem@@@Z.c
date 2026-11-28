/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180489A90
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1804733E4 (ILCompareRelIDs.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180487FB0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180488054 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180489F10 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180489FA0 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x18048CD30 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct FolderItem **a3)
{
  __int64 v3; // rax
  int ParentFolder; // ebx
  struct tagVARIANT *pvarVal; // rax
  CFolder *v9; // rcx
  struct CFolder *v10; // rsi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v12; // rcx
  unsigned int v13; // esi
  int HDPACount; // r15d
  void *v15; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  ParentFolder = -2147467259;
  if ( !v3 )
    return (unsigned int)ParentFolder;
  if ( *(_DWORD *)(v3 + 24) )
    return (unsigned int)-2147024891;
  *a3 = 0LL;
  if ( a2->vt == 16396 )
  {
    pvarVal = a2->pvarVal;
    if ( pvarVal )
      *a2 = *pvarVal;
  }
  switch ( a2->vt )
  {
    case 2u:
      a2->lVal = a2->iVal;
      break;
    case 3u:
      break;
    case 8u:
      v12 = *((_QWORD *)this + 11);
      if ( !v12 )
      {
LABEL_34:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**(_QWORD **)(v12 + 104) + 24LL))(
                       *(_QWORD *)(v12 + 104),
                       0LL,
                       0LL,
                       a2->llVal,
                       0LL,
                       &v17,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v13 = 0;
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount(this);
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(this, v13, (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
                                  (const ITEMIDLIST *)v17,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v13 >= HDPACount )
              goto LABEL_26;
          }
          ParentFolder = SHILCombine(
                           *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                           (const ITEMIDLIST *)v17,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( ParentFolder >= 0 )
          {
            ParentFolder = CFolderItem_CreateFromIDList(
                             *(HWND *)(*((_QWORD *)this + 11) + 144LL),
                             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                             a3);
            CoTaskMemFree(pv);
          }
        }
LABEL_26:
        v15 = v17;
        goto LABEL_32;
      }
      goto LABEL_33;
    case 0xAu:
      v9 = (CFolder *)*((_QWORD *)this + 11);
      if ( !v9 )
        goto LABEL_34;
      ParentFolder = CFolder::get_ParentFolder(v9, (struct Folder **)&pv);
      if ( ParentFolder >= 0 )
      {
        v10 = (struct CFolder *)pv;
        if ( pv )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 128LL));
          ParentFolder = CFolderItem_Create(v10, ID, a3);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      goto LABEL_33;
    default:
      return 2147500033LL;
  }
  if ( !*((_QWORD *)this + 11) || CFolderItemsMultiLevel::_EnsureItem(this, a2->cyVal.Lo, &v17) )
    goto LABEL_34;
  ParentFolder = SHILCombine(
                   *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                   (const ITEMIDLIST *)v17,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v15 = pv;
LABEL_32:
    CoTaskMemFree(v15);
  }
LABEL_33:
  if ( ParentFolder )
    goto LABEL_34;
  return (unsigned int)ParentFolder;
}
