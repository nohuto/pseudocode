/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180150F30
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800435C0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18014FFB0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180478C70 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478D00 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804790F0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180151170 (-AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  int i; // esi
  struct _DSA *v8; // rcx
  int v9; // eax
  _DWORD *ItemPtr; // rax
  IStream *v11; // rcx
  _DWORD *v12; // r14
  int j; // ebx
  struct _DSA *v15; // rcx
  int v16; // eax
  PVOID v17; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v4 = g_pfn_DSA_Create(32, 4);
  *this = (IStream *)v4;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)a2 + 2) + 24LL))((char *)a2 + 16, &v19);
    if ( v5 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, 1LL, &pv) )
      {
        if ( CPinList::AppendPidl((CPinList *)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv) < 0 )
        {
          CoTaskMemFree(pv);
          v5 = -2147024882;
          break;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v5 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (IStream *)v6;
        if ( v6 )
        {
          for ( i = 0; ; ++i )
          {
            v8 = (struct _DSA *)*this;
            v9 = *this ? *(_DWORD *)v8 : 0;
            if ( i >= v9 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v8, i);
            v11 = this[1];
            pv = 0LL;
            v12 = ItemPtr;
            if ( IStream_Read(v11, &pv, 4u) < 0 )
              goto LABEL_19;
            if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, _DWORD *))this[1]->lpVtbl->Seek)(
                   this[1],
                   0LL,
                   1LL,
                   v12 + 4) < 0 )
              goto LABEL_19;
            v5 = ((__int64 (__fastcall *)(IStream *, LPVOID, __int64))this[1]->lpVtbl->Seek)(this[1], pv, 1LL);
            if ( v5 < 0 )
              goto LABEL_19;
            v12[6] = (_DWORD)pv;
          }
        }
        else
        {
          v5 = -2147467259;
        }
        if ( v5 < 0 )
        {
LABEL_19:
          for ( j = 0; ; ++j )
          {
            v15 = (struct _DSA *)*this;
            v16 = *this ? *(_DWORD *)v15 : 0;
            if ( j >= v16 )
              break;
            v17 = g_pfn_DSA_GetItemPtr(v15, j);
            *((_DWORD *)v17 + 6) = 0;
            SafeRelease<IViewSettings>((__int64 *)v17 + 1);
          }
        }
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
