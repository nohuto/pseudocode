/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042C0D4
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x18042B828 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x180204BB0 (PathGetShortPath.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18042CD54 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x18042DDE0 (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, char *a2)
{
  HDDEDATA DataHandleFromUnicode; // rbx
  int v4; // esi
  BOOL v5; // r14d
  HANDLE FirstFileW; // rax
  __int64 v7; // rdx
  struct _DSA *v8; // r12
  int v9; // r15d
  ITEMIDLIST *v10; // r14
  int v11; // eax
  __int64 v12; // r15
  unsigned int v13; // r13d
  char *v14; // rax
  void *v15; // r14
  int v16; // esi
  int v17; // r13d
  _DWORD *ItemPtr; // rax
  SIZE_T v19; // rdx
  unsigned __int16 *v20; // rax
  struct IPersistFile *v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  BOOL v28; // [rsp+60h] [rbp-A0h]
  struct _DSA *v29; // [rsp+68h] [rbp-98h]
  struct IShellLinkW *v31; // [rsp+78h] [rbp-88h] BYREF
  struct IShellFolder *ppv; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct IPersistFile *v35; // [rsp+98h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-60h] BYREF
  int v37; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pitem[48]; // [rsp+B0h] [rbp-50h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR String[1040]; // [rsp+540h] [rbp+440h] BYREF

  DataHandleFromUnicode = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) >= 0 )
  {
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( (int)StringCchCatW(pszPath, 260LL, a2) >= 0 )
    {
      v28 = 0;
      v5 = 0;
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( !SHRestricted(REST_NOCOMMONGROUPS) && SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          v5 = (int)StringCchCatW(pszPath, 260LL, a2) >= 0;
        }
        v28 = v5;
      }
      else
      {
        v5 = 1;
        FindClose(FirstFileW);
      }
      if ( v5 )
      {
        v29 = g_pfn_DSA_Create(48, 0);
        v8 = v29;
        if ( v29 )
        {
          pidl = 0LL;
          v9 = 0;
          ILCreateFromPathEx(pszPath, v7, 2u, (LPITEMIDLIST *)&pidl, 0LL);
          v10 = (ITEMIDLIST *)pidl;
          if ( pidl )
          {
            if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
            {
              if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
                      ppv,
                      0LL,
                      64LL,
                      &v36) )
              {
                if ( CoCreateInstance(
                       &CLSID_ShellLink,
                       0LL,
                       1u,
                       &GUID_000214f9_0000_0000_c000_000000000046,
                       (LPVOID *)&v31) >= 0 )
                {
                  if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v31->lpVtbl->QueryInterface)(
                         v31,
                         &GUID_0000010b_0000_0000_c000_000000000046,
                         &v35) >= 0 )
                  {
                    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v36 + 24LL))(
                               v36,
                               1LL,
                               &pv,
                               &v37)
                         && v37 == 1 )
                    {
                      if ( (unsigned int)GroupItem_GetLinkInfo(
                                           pszPath,
                                           (struct GROUPITEM *)pitem,
                                           (const struct _ITEMID_CHILD *)pv,
                                           ppv,
                                           v31,
                                           v35) )
                        DSA_InsertItem(v29, v4++, pitem);
                      CoTaskMemFree(pv);
                    }
                    v9 = 1;
                    ((void (__fastcall *)(struct IPersistFile *))v35->lpVtbl->Release)(v35);
                  }
                  ((void (__fastcall *)(struct IShellLinkW *))v31->lpVtbl->Release)(v31);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              }
              ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
            }
            CoTaskMemFree(v10);
            if ( v9 )
            {
              PathGetShortPath(pszPath);
              LODWORD(v22) = v4;
              if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v22, 1, v28) >= 0 )
              {
                v11 = lstrlenW(String);
                v12 = (unsigned int)(v11 + 1);
                v13 = v11 + 1;
                v14 = (char *)LocalAlloc(0x40u, 2 * v12);
                v15 = v14;
                if ( v14 )
                {
                  StringCchCopyW(v14, v13, (char *)String);
                  v16 = v4 - 1;
                  v17 = 0;
                  do
                  {
                    if ( v16 < 0 )
                      break;
                    ItemPtr = g_pfn_DSA_GetItemPtr(v8, v16);
                    LODWORD(v27) = ItemPtr[9];
                    LODWORD(v26) = *((unsigned __int16 *)ItemPtr + 20);
                    LODWORD(v25) = ItemPtr[8];
                    LODWORD(v24) = ((v16 / 7) << 6) + 32;
                    LODWORD(v23) = ((v16 % 7) << 6) + 32;
                    v17 = StringCchPrintfW(
                            String,
                            1040LL,
                            L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                            *(_QWORD *)ItemPtr,
                            *((_QWORD *)ItemPtr + 1),
                            *((_QWORD *)ItemPtr + 2),
                            *((_QWORD *)ItemPtr + 3),
                            v23,
                            v24,
                            v25,
                            v26,
                            v27);
                    if ( v17 < 0 )
                      goto LABEL_40;
                    v12 = (unsigned int)(lstrlenW(String) + 1 + v12);
                    v19 = 2 * v12;
                    v20 = (unsigned __int16 *)(v15 ? LocalReAlloc(v15, v19, 0x42u) : LocalAlloc(0x40u, v19));
                    if ( v20 )
                    {
                      v15 = v20;
                      StringCchCatW(v20, (unsigned int)v12, (char *)String);
                      --v16;
                    }
                    else
                    {
                      v17 = -2147024882;
                    }
                    v8 = v29;
                  }
                  while ( v17 >= 0 );
                  if ( v17 >= 0 )
                    DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v15, a1);
LABEL_40:
                  LocalFree(v15);
                }
              }
            }
          }
          g_pfn_DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
        }
      }
    }
  }
  return DataHandleFromUnicode;
}
