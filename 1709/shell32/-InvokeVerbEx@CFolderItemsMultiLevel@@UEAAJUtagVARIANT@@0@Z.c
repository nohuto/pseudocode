/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x18048C390
 * Callers:
 *     <none>
 * Callees:
 *     ILCombine @ 0x180030420 (ILCombine.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18048AB24 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048C9B0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18048CC90 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  int Count; // ebx
  signed int i; // edi
  __int64 v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r15
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v12; // xmm0
  __int64 v13; // rax
  IRecordInfo *v14; // xmm1_8
  __int64 (__fastcall *v15)(__int64 *, __int128 *, __int128 *); // rax
  int v17; // [rsp+20h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-41h] BYREF
  __int128 v19; // [rsp+30h] [rbp-39h] BYREF
  IRecordInfo *v20; // [rsp+40h] [rbp-29h]
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  IRecordInfo *v22; // [rsp+60h] [rbp-9h]
  __int64 *v23; // [rsp+70h] [rbp+7h] BYREF
  struct FolderItem *v24; // [rsp+78h] [rbp+Fh] BYREF

  Count = CFolderItemsMultiLevel::get_Count(this, &v17);
  if ( Count >= 0 )
  {
    if ( v17 )
    {
      for ( i = 0; i < v17; ++i )
      {
        if ( CFolderItemsMultiLevel::_EnsureItem(this, i, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
        {
          v8 = *((_QWORD *)this + 11);
          if ( v8 )
          {
            v9 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*(LPCITEMIDLIST *)(v8 + 128), pidl2);
            v10 = v9;
            if ( v9 )
            {
              if ( (int)CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), v9, &v24) >= 0 )
              {
                Count = ((__int64 (__fastcall *)(struct FolderItem *, GUID *, __int64 **))v24->lpVtbl->QueryInterface)(
                          v24,
                          &GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                          &v23);
                if ( Count >= 0 )
                {
                  pRecInfo = a3->pRecInfo;
                  v19 = *(_OWORD *)&a3->vt;
                  v12 = *(_OWORD *)&a2->vt;
                  v13 = *v23;
                  v20 = pRecInfo;
                  v14 = a2->pRecInfo;
                  v21 = v12;
                  v15 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(v13 + 192);
                  v22 = v14;
                  Count = v15(v23, &v21, &v19);
                  (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
                }
                ((void (__fastcall *)(struct FolderItem *))v24->lpVtbl->Release)(v24);
              }
              CoTaskMemFree(v10);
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
