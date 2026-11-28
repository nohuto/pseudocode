/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805358F0
 * Callers:
 *     <none>
 * Callees:
 *     ILCompareRelIDs @ 0x1800066A8 (ILCompareRelIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1805339B0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180533A54 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180535D80 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180535E1C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x180536048 (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180538F30 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  int ParentFolder; // esi
  _QWORD *v7; // r8
  LONGLONG llVal; // rax
  CFolder *v10; // rcx
  struct CFolder *v11; // rbx
  const struct _ITEMID_CHILD *ID; // rax
  CFolder *v13; // rdi
  unsigned int v14; // ebx
  int HDPACount; // edi
  void *v16; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+48h] [rbp-18h] BYREF

  ParentFolder = CFolderItemsMultiLevel::_SecurityCheck((CFolderItemsMultiLevel *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  *v7 = 0LL;
  if ( a2->vt == 16396 )
  {
    llVal = a2->llVal;
    if ( llVal )
    {
      *(_OWORD *)&a2->vt = *(_OWORD *)llVal;
      a2->pRecInfo = *(IRecordInfo **)(llVal + 16);
    }
  }
  switch ( a2->vt )
  {
    case 2u:
      a2->lVal = a2->iVal;
      break;
    case 3u:
      break;
    case 8u:
      v13 = this[11];
      if ( !v13 )
      {
LABEL_31:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)v13 + 13) + 24LL))(
                       *((_QWORD *)v13 + 13),
                       0LL,
                       0LL,
                       a2->llVal,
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
                                  *((_QWORD *)this[11] + 13),
                                  (unsigned __int16 *)v18,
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
    case 0xAu:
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
  if ( !this[11] || CFolderItemsMultiLevel::_EnsureItem((CFolderItemsMultiLevel *)this, a2->cyVal.Lo, &v18) )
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
