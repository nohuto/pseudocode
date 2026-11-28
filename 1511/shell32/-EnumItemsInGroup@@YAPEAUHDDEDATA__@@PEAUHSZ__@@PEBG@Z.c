/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804AE56C
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804ADD1C (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathGetShortPath @ 0x180256030 (PathGetShortPath.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804AF1F0 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804B0204 (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, char *a2)
{
  HDDEDATA DataHandleFromUnicode; // rsi
  int v4; // r14d
  HANDLE FirstFileW; // rax
  struct _DSA *v6; // r13
  ITEMIDLIST *v7; // r15
  __int64 v8; // rdi
  char *v9; // rax
  void *v10; // rbx
  int v11; // r14d
  int v12; // r12d
  _DWORD *ItemPtr; // rax
  SIZE_T v14; // rdx
  unsigned __int16 *v15; // rax
  struct IPersistFile *v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  BOOL ppv[2]; // [rsp+70h] [rbp-90h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-88h] BYREF
  struct IPersistFile *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  int v31; // [rsp+98h] [rbp-68h] BYREF
  _BYTE pitem[48]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  DataHandleFromUnicode = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) >= 0 )
  {
    PathAddBackslashW(pszPath);
    if ( (int)StringCchCatW(pszPath, 260LL, a2) >= 0 )
    {
      v23 = 0;
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( SHRestricted(REST_NOCOMMONGROUPS) )
          return DataHandleFromUnicode;
        if ( !SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
          return DataHandleFromUnicode;
        PathAddBackslashW(pszPath);
        if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
          return DataHandleFromUnicode;
        v23 = 1;
      }
      else
      {
        FindClose(FirstFileW);
      }
      v6 = g_pfn_DSA_Create(48, 0);
      if ( v6 )
      {
        v24 = 0;
        v7 = ILCreateFromPathW(pszPath);
        if ( v7 )
        {
          if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)SecuritySet + 32LL))(
                    *(_QWORD *)SecuritySet,
                    0LL,
                    64LL,
                    &v29) )
            {
              if ( CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     1u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)ppv) >= 0 )
              {
                if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IPersistFile **))ppv)(
                       *(_QWORD *)ppv,
                       &GUID_0000010b_0000_0000_c000_000000000046,
                       &v28) >= 0 )
                {
                  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v29 + 24LL))(
                             v29,
                             1LL,
                             &pv,
                             &v31)
                       && v31 == 1 )
                  {
                    if ( (unsigned int)GroupItem_GetLinkInfo(
                                         pszPath,
                                         (struct GROUPITEM *)pitem,
                                         (const struct _ITEMID_CHILD *)pv,
                                         *(struct IShellFolder **)SecuritySet,
                                         *(struct IShellLinkW **)ppv,
                                         v28) )
                      DSA_InsertItem(v6, v4++, pitem);
                    CoTaskMemFree(pv);
                  }
                  v24 = 1;
                  ((void (__fastcall *)(struct IPersistFile *))v28->lpVtbl->Release)(v28);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
          CoTaskMemFree(v7);
          if ( v24 )
          {
            PathGetShortPath(pszPath);
            LODWORD(v17) = v4;
            if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v17, 1, v23) >= 0 )
            {
              v8 = (unsigned int)(lstrlenW(String) + 1);
              v9 = (char *)LocalAlloc(0x40u, 2 * v8);
              v10 = v9;
              if ( v9 )
              {
                StringCchCopyW(v9, (unsigned int)v8, (char *)String);
                v11 = v4 - 1;
                v12 = 0;
                do
                {
                  if ( v11 < 0 )
                    break;
                  ItemPtr = g_pfn_DSA_GetItemPtr(v6, v11);
                  LODWORD(v22) = ItemPtr[9];
                  LODWORD(v21) = *((unsigned __int16 *)ItemPtr + 20);
                  LODWORD(v20) = ItemPtr[8];
                  LODWORD(v19) = ((v11 / 7) << 6) + 32;
                  LODWORD(v18) = ((v11 % 7) << 6) + 32;
                  v12 = StringCchPrintfW(
                          String,
                          1040LL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v18,
                          v19,
                          v20,
                          v21,
                          v22);
                  if ( v12 < 0 )
                    goto LABEL_39;
                  v8 = (unsigned int)(lstrlenW(String) + 1 + v8);
                  v14 = 2 * v8;
                  v15 = (unsigned __int16 *)(v10 ? LocalReAlloc(v10, v14, 0x42u) : LocalAlloc(0x40u, v14));
                  if ( v15 )
                  {
                    v10 = v15;
                    StringCchCatW(v15, (unsigned int)v8, (char *)String);
                    --v11;
                  }
                  else
                  {
                    v12 = -2147024882;
                  }
                }
                while ( v12 >= 0 );
                if ( v12 >= 0 )
                  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v10, a1);
LABEL_39:
                LocalFree(v10);
              }
            }
          }
        }
        g_pfn_DSA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
      }
    }
  }
  return DataHandleFromUnicode;
}
