/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180535740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180533A54 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180535D80 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x1805360A0 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  int Count; // esi
  signed int i; // r14d
  __int64 v6; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // r12
  IRecordInfo *pRecInfo; // xmm1_8
  IRecordInfo *v10; // xmm1_8
  __int64 v11; // rax
  int v13; // [rsp+20h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-51h] BYREF
  struct tagVARIANT *v15; // [rsp+30h] [rbp-49h]
  struct tagVARIANT *v16; // [rsp+38h] [rbp-41h]
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  IRecordInfo *v18; // [rsp+50h] [rbp-29h]
  __int128 v19; // [rsp+60h] [rbp-19h] BYREF
  IRecordInfo *v20; // [rsp+70h] [rbp-9h]
  __int64 *v21; // [rsp+80h] [rbp+7h] BYREF
  struct FolderItem *v22; // [rsp+88h] [rbp+Fh] BYREF

  v16 = a2;
  v15 = a3;
  Count = CFolderItemsMultiLevel::get_Count(this, &v13);
  if ( Count >= 0 )
  {
    if ( v13 )
    {
      for ( i = 0; i < v13; ++i )
      {
        if ( CFolderItemsMultiLevel::_EnsureItem(this, i, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
        {
          v6 = *((_QWORD *)this + 11);
          if ( v6 )
          {
            v7 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*(LPCITEMIDLIST *)(v6 + 128), pidl2);
            v8 = v7;
            if ( v7 )
            {
              if ( (int)CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), v7, &v22) >= 0 )
              {
                Count = ((__int64 (__fastcall *)(struct FolderItem *, GUID *, __int64 **))v22->lpVtbl->QueryInterface)(
                          v22,
                          &GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                          &v21);
                if ( Count >= 0 )
                {
                  pRecInfo = v15->pRecInfo;
                  v19 = *(_OWORD *)&v15->vt;
                  v20 = pRecInfo;
                  v10 = v16->pRecInfo;
                  v11 = *v21;
                  v17 = *(_OWORD *)&v16->vt;
                  v18 = v10;
                  Count = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(v11 + 192))(v21, &v17, &v19);
                  (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
                }
                ((void (__fastcall *)(struct FolderItem *))v22->lpVtbl->Release)(v22);
              }
              CoTaskMemFree(v8);
            }
          }
          else
          {
            Count = -2147418113;
          }
        }
      }
    }
  }
  return (unsigned int)Count;
}
