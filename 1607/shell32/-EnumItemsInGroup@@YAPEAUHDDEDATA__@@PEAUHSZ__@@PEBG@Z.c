/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804B51E0
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804B49EC (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x1802B4BA0 (PathGetShortPath.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804B5E18 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804B6C9C (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, char *a2)
{
  HDDEDATA DataHandleFromUnicode; // rbx
  int v4; // edi
  int v5; // r12d
  HANDLE FirstFileW; // rax
  struct _DSA *v7; // r13
  int v8; // r15d
  ITEMIDLIST *v9; // rsi
  __int64 v10; // r14
  char *v11; // rax
  void *v12; // rsi
  int v13; // edi
  int v14; // r12d
  _DWORD *ItemPtr; // rax
  SIZE_T v16; // rdx
  unsigned __int16 *v17; // rax
  struct IPersistFile *v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *ppv; // [rsp+68h] [rbp-98h] BYREF
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct IPersistFile *v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pitem[56]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  DataHandleFromUnicode = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) >= 0 )
  {
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( (int)StringCchCatW(pszPath, 260LL, a2) >= 0 )
    {
      v5 = 0;
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( SHRestricted(REST_NOCOMMONGROUPS) )
          return DataHandleFromUnicode;
        if ( !SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
          return DataHandleFromUnicode;
        PathCchAddBackslash(pszPath, 0x104uLL);
        if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
          return DataHandleFromUnicode;
        v5 = 1;
      }
      else
      {
        FindClose(FirstFileW);
      }
      v7 = g_pfn_DSA_Create(48, 0);
      if ( v7 )
      {
        v8 = 0;
        v9 = ILCreateFromPathW(pszPath);
        if ( v9 )
        {
          if ( SHBindToObject(0LL, v9, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf) >= 0 )
          {
            if ( !((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psf->lpVtbl->EnumObjects)(
                    psf,
                    0LL,
                    64LL,
                    &v30) )
            {
              if ( CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     1u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)&ppv) >= 0 )
              {
                if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))ppv->lpVtbl->QueryInterface)(
                       ppv,
                       &GUID_0000010b_0000_0000_c000_000000000046,
                       &v29) >= 0 )
                {
                  v8 = 1;
                  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v30 + 24LL))(
                             v30,
                             1LL,
                             &pv,
                             &v31)
                       && v31 == 1 )
                  {
                    if ( (unsigned int)GroupItem_GetLinkInfo(
                                         pszPath,
                                         (struct GROUPITEM *)pitem,
                                         (const struct _ITEMID_CHILD *)pv,
                                         psf,
                                         ppv,
                                         v29) )
                      DSA_InsertItem(v7, v4++, pitem);
                    CoTaskMemFree(pv);
                  }
                  ((void (__fastcall *)(struct IPersistFile *))v29->lpVtbl->Release)(v29);
                }
                ((void (__fastcall *)(struct IShellLinkW *))ppv->lpVtbl->Release)(ppv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
            ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
          }
          CoTaskMemFree(v9);
          if ( v8 )
          {
            PathGetShortPath(pszPath);
            LODWORD(v19) = v4;
            if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v19, 1, v5) >= 0 )
            {
              v10 = (unsigned int)(lstrlenW(String) + 1);
              v11 = (char *)LocalAlloc(0x40u, 2 * v10);
              v12 = v11;
              if ( v11 )
              {
                StringCchCopyW(v11, (unsigned int)v10, (char *)String);
                v13 = v4 - 1;
                v14 = 0;
                do
                {
                  if ( v13 < 0 )
                    break;
                  ItemPtr = g_pfn_DSA_GetItemPtr(v7, v13);
                  LODWORD(v24) = ItemPtr[9];
                  LODWORD(v23) = *((unsigned __int16 *)ItemPtr + 20);
                  LODWORD(v22) = ItemPtr[8];
                  LODWORD(v21) = ((v13 / 7) << 6) + 32;
                  LODWORD(v20) = ((v13 % 7) << 6) + 32;
                  v14 = StringCchPrintfW(
                          String,
                          1040LL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v20,
                          v21,
                          v22,
                          v23,
                          v24,
                          hszItem);
                  if ( v14 < 0 )
                    goto LABEL_40;
                  v10 = (unsigned int)(lstrlenW(String) + 1 + v10);
                  v16 = 2 * v10;
                  v17 = (unsigned __int16 *)(v12 ? LocalReAlloc(v12, v16, 0x42u) : LocalAlloc(0x40u, v16));
                  if ( v17 )
                  {
                    v12 = v17;
                    StringCchCatW(v17, (unsigned int)v10, (char *)String);
                    --v13;
                  }
                  else
                  {
                    v14 = -2147024882;
                  }
                }
                while ( v14 >= 0 );
                if ( v14 >= 0 )
                  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v12, hszItem);
LABEL_40:
                LocalFree(v12);
              }
            }
          }
        }
        g_pfn_DSA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
      }
    }
  }
  return DataHandleFromUnicode;
}
