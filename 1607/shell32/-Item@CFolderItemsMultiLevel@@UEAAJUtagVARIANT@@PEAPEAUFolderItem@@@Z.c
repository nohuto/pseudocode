/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805066F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180504AC0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180504B68 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180506B70 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180506C0C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x180506E3C (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180509A60 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  int ParentFolder; // ebx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  CFolder *v10; // rcx
  struct CFolder *v11; // rsi
  const struct _ITEMID_CHILD *ID; // rax
  CFolder *v13; // rcx
  unsigned int v14; // esi
  int HDPACount; // r15d
  void *v16; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+48h] [rbp-18h] BYREF

  ParentFolder = CFolderItemsMultiLevel::_SecurityCheck((CFolderItemsMultiLevel *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  *v6 = 0LL;
  if ( *(_WORD *)v7 == 16396 )
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( v8 )
    {
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 16);
    }
  }
  switch ( *(_WORD *)v7 )
  {
    case 2:
      *(_DWORD *)(v7 + 8) = *(__int16 *)(v7 + 8);
      break;
    case 3:
      break;
    case 8:
      v13 = this[11];
      if ( !v13 )
      {
LABEL_31:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)v13 + 13) + 24LL))(
                       *((_QWORD *)v13 + 13),
                       0LL,
                       0LL,
                       *(_QWORD *)(v7 + 8),
                       0LL,
                       &v18,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        v14 = 0;
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount((CFolderItemsMultiLevel *)this);
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(
                    (CFolderItemsMultiLevel *)this,
                    v14,
                    (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *((CNetFolder **)this[11] + 13),
                                  (char *)v18,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v14 >= HDPACount )
              goto LABEL_23;
          }
          ParentFolder = SHILCombine(
                           *((const ITEMIDLIST **)this[11] + 16),
                           (const ITEMIDLIST *)v18,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( ParentFolder >= 0 )
          {
            ParentFolder = CFolderItem_CreateFromIDList(
                             *((HWND *)this[11] + 18),
                             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                             a3);
            CoTaskMemFree(pv);
          }
        }
LABEL_23:
        v16 = v18;
        goto LABEL_29;
      }
      goto LABEL_30;
    case 0xA:
      v10 = this[11];
      if ( !v10 )
        goto LABEL_31;
      ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pv);
      if ( ParentFolder >= 0 )
      {
        v11 = (struct CFolder *)pv;
        if ( pv )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[11] + 16));
          ParentFolder = CFolderItem_Create(v11, ID, a3);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      goto LABEL_30;
    default:
      return 2147500033LL;
  }
  if ( !this[11] || CFolderItemsMultiLevel::_EnsureItem((CFolderItemsMultiLevel *)this, *(_DWORD *)(v7 + 8), &v18) )
    goto LABEL_31;
  ParentFolder = SHILCombine(
                   *((const ITEMIDLIST **)this[11] + 16),
                   (const ITEMIDLIST *)v18,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*((HWND *)this[11] + 18), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v16 = pv;
LABEL_29:
    CoTaskMemFree(v16);
  }
LABEL_30:
  if ( ParentFolder )
    goto LABEL_31;
  return (unsigned int)ParentFolder;
}
