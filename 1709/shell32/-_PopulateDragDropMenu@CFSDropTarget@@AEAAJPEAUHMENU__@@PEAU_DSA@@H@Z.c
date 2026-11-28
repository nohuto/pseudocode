/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803BCB54
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803BAD84 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800E5C98 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHGetAssocKeysForIDList @ 0x1801FAA28 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18026845C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 */

HRESULT __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  IUnknown **v4; // r14
  HRESULT result; // eax
  HRESULT v6; // edi
  unsigned int v7; // esi
  HDSA v8; // r15
  struct _DSA *v9; // rbx
  __int64 v10; // rax
  int v11; // edi
  HKEY v12; // rcx
  int v13; // r13d
  DWORD v14; // r12d
  __int64 v15; // rax
  int v16; // esi
  int v17; // r14d
  int v18; // edi
  _QWORD *ItemPtr; // rcx
  __int64 v20; // rdi
  PVOID v21; // rax
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  RESTRICTIONS pvData; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch]
  unsigned int v26; // [rsp+78h] [rbp-88h]
  HRESULT v27; // [rsp+7Ch] [rbp-84h]
  int v28; // [rsp+80h] [rbp-80h]
  HKEY hkey; // [rsp+88h] [rbp-78h] BYREF
  HDSA hdsa; // [rsp+90h] [rbp-70h] BYREF
  IUnknown **v31; // [rsp+98h] [rbp-68h]
  HMENU v32; // [rsp+A0h] [rbp-60h]
  HDSA v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+B0h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+B8h] [rbp-48h] BYREF
  __int64 pitem; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  HKEY hKey[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[64]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v28 = a4;
  v4 = this;
  v33 = a3;
  v32 = a2;
  v31 = this;
  if ( !a2 )
    return -2147024882;
  result = SHGetIDListFromObject(this[5], &ppidl);
  v6 = result;
  if ( result >= 0 )
  {
    v26 = SHGetAssocKeysForIDList(ppidl, hKey);
    v7 = v26;
    hdsa = 0LL;
    v8 = g_pfn_DSA_Create(16, 4);
    if ( v8 && CDSA_Base<unsigned long>::Create(&hdsa, 5) )
    {
      v6 = 0;
      v9 = hdsa;
      v10 = 0LL;
      v27 = 0;
      v34 = 0;
      if ( v26 )
      {
        do
        {
          v11 = *(_DWORD *)v8;
          v12 = hKey[v10];
          v25 = *(_DWORD *)v8;
          if ( !RegOpenKeyExW(v12, L"shellex\\DragDropHandlers", 0, 0x20019u, &phkResult) )
          {
            v13 = *(_DWORD *)v8;
            v14 = 0;
            *(GUID *)v38 = GUID_NULL;
            if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
            {
              do
              {
                if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hkey) )
                {
                  pcbData = 4;
                  if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                  {
                    if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                      || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                      && (unsigned int)GUIDFromStringW(Name, &pitem) )
                    {
                      v15 = pitem - v38[0];
                      if ( pitem == v38[0] )
                        v15 = v37 - v38[1];
                      v16 = *(_DWORD *)v8;
                      v17 = 0x7FFFFFFF;
                      if ( !v15 )
                        v17 = v13;
                      v18 = 0;
                      if ( v16 <= 0 )
                      {
LABEL_22:
                        DSA_InsertItem(v8, v17, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr(v8, v18);
                          if ( pitem == *ItemPtr && v37 == ItemPtr[1] )
                            break;
                          if ( ++v18 >= v16 )
                            goto LABEL_22;
                        }
                      }
                    }
                  }
                  RegCloseKey(hkey);
                }
                ++v14;
              }
              while ( !RegEnumKeyW(phkResult, v14, Name, 0x40u) );
              v11 = v25;
              v7 = v26;
            }
            RegCloseKey(phkResult);
          }
          if ( *(_DWORD *)v8 - v11 > 0 )
          {
            v20 = (unsigned int)(*(_DWORD *)v8 - v11);
            do
            {
              DSA_InsertItem(v9, 0x7FFFFFFF, &v34);
              --v20;
            }
            while ( v20 );
          }
          v10 = (unsigned int)(v34 + 1);
          v34 = v10;
        }
        while ( (unsigned int)v10 < v7 );
        v6 = v27;
        v4 = v31;
      }
      v38[0] = (__int64)v32;
      v38[1] = 0x100000000000LL;
      v39 = 0x7FFF;
      v40 = 0LL;
      v21 = g_pfn_DSA_GetItemPtr(v9, 0);
      HDXA_QueryContextMenu(
        v33,
        (struct IDataObject *)v4[8],
        v7,
        (__int64)hKey,
        0LL,
        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
        (__int64)v38,
        v28 != 0,
        v8,
        (__int64)v21,
        v4[1]);
    }
    DSA_Destroy(v8);
    CDSA_Base<int>::Destroy(&hdsa);
    SHRegCloseKeys(hKey, v7);
    CoTaskMemFree(ppidl);
    return v6;
  }
  return result;
}
