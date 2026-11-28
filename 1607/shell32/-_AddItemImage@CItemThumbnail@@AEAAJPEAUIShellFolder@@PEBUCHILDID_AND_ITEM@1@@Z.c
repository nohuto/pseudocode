/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x180004798
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     MapIDListToIconILIndex @ 0x180002AC0 (MapIDListToIconILIndex.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18000544C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180006050 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180006784 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x180006998 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18046D214 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 */

__int64 __fastcall CItemThumbnail::_AddItemImage(
        CItemThumbnail *this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  CThumbnailLookupTable *v3; // rdi
  int GangedImageListCount; // ebx
  unsigned int NextImageListIndex; // r15d
  struct _tltnode *v9; // rcx
  const ITEMIDLIST *v10; // r12
  unsigned int v11; // edi
  int v12; // eax
  unsigned int ThumbnailCutoffFromType; // edi
  struct _DSA *v14; // rcx
  __int64 v15; // rcx
  void *v17; // rcx
  int ppvItem; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct _tltnode *v20; // [rsp+38h] [rbp-38h] BYREF
  unsigned int pitem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-20h]
  unsigned int v24; // [rsp+58h] [rbp-18h]

  v3 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  GangedImageListCount = -2147024882;
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v3 + 9) + 24LL))(*((_QWORD **)v3 + 9));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(v3, &v20);
  if ( NextImageListIndex != -1 )
  {
    v9 = v20;
    ++*(_DWORD *)v20;
    *((_DWORD *)v9 + 1) = 1;
    *((_DWORD *)v9 + 2) = -1;
    *((_DWORD *)v9 + 27) = -1;
    *((_DWORD *)v9 + 26) = -1;
  }
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v3 + 9) + 32LL))(*((_QWORD **)v3 + 9));
  if ( NextImageListIndex != -1 )
  {
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    GangedImageListCount = MapIDListToIconILIndex(a2, (__int64)v10, 544LL, &pv);
    if ( (int)(GangedImageListCount + 0x80000000) < 0 || GangedImageListCount == -2147483638 )
    {
      GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                               *((CThumbnailLookupTable **)this + 2),
                               NextImageListIndex,
                               GangedImageListCount == -2147483638,
                               (int)pv);
      if ( GangedImageListCount >= 0 )
      {
        v11 = 0;
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(
                                 *((CThumbnailLookupTable **)this + 2),
                                 (unsigned int *)&pv);
        if ( GangedImageListCount >= 0 )
        {
          do
          {
            if ( v11 >= (unsigned int)pv )
              break;
            LOBYTE(ppvItem) = 1;
            v12 = CThumbnailLookupTable::SetImageToDraw(
                    *((_QWORD *)this + 2),
                    NextImageListIndex,
                    v11++,
                    0LL,
                    ppvItem,
                    0LL);
            GangedImageListCount = v12;
          }
          while ( v12 >= 0 );
          if ( GangedImageListCount >= 0 )
          {
            ThumbnailCutoffFromType = 20;
            if ( (*((_BYTE *)this + 56) & 1) == 0 )
            {
              v20 = 0LL;
              GangedImageListCount = SHCreateItemWithParent(
                                       0LL,
                                       a2,
                                       v10,
                                       &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                       (void **)&v20);
              if ( GangedImageListCount >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(struct _tltnode *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v20 + 136LL))(
                       v20,
                       &PKEY_ItemType,
                       &pv) >= 0 )
                  ThumbnailCutoffFromType = GetThumbnailCutoffFromType((const unsigned __int16 *)pv);
                v17 = pv;
                pv = 0LL;
                CoTaskMemFree(v17);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
            }
            if ( GangedImageListCount >= 0 )
            {
              v14 = (struct _DSA *)*((_QWORD *)this + 10);
              v22 = *(_QWORD *)a3;
              v23 = *((_QWORD *)a3 + 1);
              pitem = NextImageListIndex;
              v24 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(v14, 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                GangedImageListCount = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v15 = *((_QWORD *)a3 + 1);
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
