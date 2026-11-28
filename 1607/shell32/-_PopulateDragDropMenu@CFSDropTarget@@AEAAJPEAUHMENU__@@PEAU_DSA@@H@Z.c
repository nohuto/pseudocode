/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180179150 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     SHGetAssocKeysForIDList @ 0x180178828 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18017A328 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(CFSDropTarget *this, __int64 a2, struct _DSA *a3, int a4)
{
  HRESULT v7; // edi
  unsigned int v8; // r14d
  HDSA v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  PVOID ItemPtr; // rax
  __int64 v14; // rbx
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  HDSA v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h]
  int v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  int pitem; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  HKEY v24[64]; // [rsp+A0h] [rbp-60h] BYREF

  v16 = a3;
  v7 = -2147024882;
  if ( a2 )
  {
    v7 = SHGetIDListFromObject(*((IUnknown **)this + 5), &ppidl);
    if ( v7 >= 0 )
    {
      v8 = SHGetAssocKeysForIDList(ppidl, v24);
      hdsa = 0LL;
      v9 = g_pfn_DSA_Create(16, 4);
      if ( v9 && CDSA_Base<unsigned long>::Create(&hdsa, 5) )
      {
        v10 = 0LL;
        v7 = 0;
        for ( pitem = 0; (unsigned int)v10 < v8; pitem = v10 )
        {
          v11 = *(_DWORD *)v9;
          _AddItemsFromKey(v9, v24[v10], L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0);
          if ( *(_DWORD *)v9 - v11 > 0 )
          {
            v14 = (unsigned int)(*(_DWORD *)v9 - v11);
            do
            {
              DSA_InsertItem(hdsa, 0x7FFFFFFF, &pitem);
              --v14;
            }
            while ( v14 );
          }
          v10 = (unsigned int)(pitem + 1);
        }
        v18 = 0;
        v21 = 0LL;
        v17 = a2;
        v19 = 4096;
        v20 = 0x7FFF;
        ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
        HDXA_QueryContextMenu(
          v16,
          *((struct IDataObject **)this + 8),
          v8,
          (__int64)v24,
          0LL,
          (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
          (__int64)&v17,
          a4 != 0,
          v9,
          (__int64)ItemPtr,
          *((IUnknown **)this + 1));
      }
      DSA_Destroy(v9);
      CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
      SHRegCloseKeys(v24, v8);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v7;
}
