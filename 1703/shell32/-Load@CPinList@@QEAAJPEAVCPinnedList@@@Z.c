/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x180030590 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EB850 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EB8E0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EBD90 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EBDF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803ED1C0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EABB0 (-AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CPinList::Load(HDSA *this, struct CPinnedList *a2)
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
  struct _DSA *v14; // rcx
  int v15; // eax
  PVOID v16; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v4 = g_pfn_DSA_Create(32, 4);
  *this = v4;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)a2 + 2) + 24LL))((char *)a2 + 16, &v19);
    if ( v5 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, 1LL, &pv) )
      {
        if ( (int)CPinList::AppendPidl(this, (const ITEMIDLIST *)pv) < 0 )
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
        this[1] = (HDSA)v6;
        if ( v6 )
        {
          for ( i = 0; ; ++i )
          {
            v8 = *this;
            v9 = *this ? *(_DWORD *)v8 : 0;
            if ( i >= v9 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v8, i);
            v11 = (IStream *)this[1];
            pv = 0LL;
            v12 = ItemPtr;
            if ( IStream_Read(v11, &pv, 4u) < 0 )
              goto LABEL_20;
            if ( (*(int (__fastcall **)(HDSA, _QWORD, __int64, _DWORD *))(*(_QWORD *)this[1] + 40LL))(
                   this[1],
                   0LL,
                   1LL,
                   v12 + 4) < 0 )
              goto LABEL_20;
            v5 = (*(__int64 (__fastcall **)(HDSA, LPVOID, __int64))(*(_QWORD *)this[1] + 40LL))(this[1], pv, 1LL);
            if ( v5 < 0 )
              goto LABEL_20;
            v12[6] = (_DWORD)pv;
          }
        }
        else
        {
          v5 = -2147467259;
        }
        if ( v5 < 0 )
        {
LABEL_20:
          for ( j = 0; ; ++j )
          {
            v14 = *this;
            v15 = *this ? *(_DWORD *)v14 : 0;
            if ( j >= v15 )
              break;
            v16 = g_pfn_DSA_GetItemPtr(v14, j);
            *((_DWORD *)v16 + 6) = 0;
            SafeRelease<IUpdatableItemSet>((__int64 *)v16 + 1);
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
