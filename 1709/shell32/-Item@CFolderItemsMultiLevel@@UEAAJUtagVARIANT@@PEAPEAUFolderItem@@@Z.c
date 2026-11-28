/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048C510
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x180475B54 (ILCompareRelIDs.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18048AA80 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18048AB24 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048C9B0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18048CA40 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x18048F7D0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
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
  int HDPACount; // r15d
  unsigned int v14; // esi
  void *v15; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  ParentFolder = -2147467259;
  if ( !v3 )
    return (unsigned int)ParentFolder;
  if ( !*(_DWORD *)(v3 + 24) )
  {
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
          goto LABEL_33;
        ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**(_QWORD **)(v12 + 104) + 24LL))(
                         *(_QWORD *)(v12 + 104),
                         0LL,
                         0LL,
                         a2->llVal,
                         0LL,
                         &v17,
                         0LL);
        if ( ParentFolder < 0 )
        {
LABEL_32:
          if ( !ParentFolder )
            return (unsigned int)ParentFolder;
LABEL_33:
          *a3 = 0LL;
          return 1;
        }
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount(this);
        v14 = 0;
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(this, v14, (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
                                  (const ITEMIDLIST *)v17,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v14 >= HDPACount )
              goto LABEL_25;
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
LABEL_25:
        v15 = v17;
LABEL_31:
        CoTaskMemFree(v15);
        goto LABEL_32;
      case 0xAu:
        v9 = (CFolder *)*((_QWORD *)this + 11);
        if ( !v9 )
          goto LABEL_33;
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
        goto LABEL_32;
      default:
        return 2147500033LL;
    }
    if ( !*((_QWORD *)this + 11) || CFolderItemsMultiLevel::_EnsureItem(this, a2->cyVal.Lo, &v17) )
      goto LABEL_33;
    ParentFolder = SHILCombine(
                     *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                     (const ITEMIDLIST *)v17,
                     (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( ParentFolder < 0 )
      goto LABEL_32;
    CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v15 = pv;
    goto LABEL_31;
  }
  return (unsigned int)-2147024891;
}
