/*
 * XREFs of ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1804B4FAC
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804B49EC (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804B6C9C (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumGroups(HSZ hszItem)
{
  void *v2; // rsi
  int v3; // r13d
  HANDLE FirstFileW; // r12
  int v5; // ebx
  int v6; // r15d
  SIZE_T v7; // rdx
  char *v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rdx
  char *v11; // rbx
  HSZ StringHandleW; // rbx
  HDDEDATA DataHandleFromUnicode; // rdi
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+298h] [rbp+190h] BYREF

  v2 = 0LL;
  v3 = 0;
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  PathCchAppend(pszPath, 0x104uLL, L"*.*");
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0
      || (FindFileData.dwFileAttributes & 2) != 0
      || !StrCmpICW(FindFileData.cFileName, L"desktop.ini")
      || FindFileData.cFileName[0] == 46
      && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
    {
      continue;
    }
    v5 = lstrlenW(FindFileData.cFileName) + 2;
    v6 = v5 + v3;
    v7 = 2LL * (unsigned int)(v5 + v3 + 1);
    v8 = (char *)(v2 ? LocalReAlloc(v2, v7, 0x42u) : LocalAlloc(0x40u, v7));
    if ( !v8 )
      break;
    v2 = v8;
    v9 = v5 + 1;
    v10 = (unsigned int)(v5 + 1);
    v11 = &v8[2 * v3];
    StringCchCopyW(v11, v10, (char *)FindFileData.cFileName);
    StringCchCatW((unsigned __int16 *)v11, v9, (char *)L"\r\n");
    v3 = v6;
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  if ( !v2 )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  StringHandleW = hszItem;
  if ( !hszItem )
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, "Groups", 1004);
  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v2, StringHandleW);
  if ( !hszItem )
    DdeFreeStringHandle(g_dwDDEInst, StringHandleW);
  LocalFree(v2);
  return DataHandleFromUnicode;
}
