/*
 * XREFs of ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x180430F58
 * Callers:
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x18042EF7C (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042F254 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

HDDEDATA __fastcall _DdeCreateDataHandleFromUnicode(LPCWCH lpWideCharStr, HSZ hszItem)
{
  HDDEDATA DataHandle; // rbx
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax
  BYTE *v7; // rdi

  DataHandle = 0LL;
  cbMultiByte = 2 * lstrlenW(lpWideCharStr);
  lpMultiByteStr = (CHAR *)LocalAlloc(0x40u, cbMultiByte + 2);
  v7 = (BYTE *)lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
      DataHandle = DdeCreateDataHandle(g_dwDDEInst, v7, cbMultiByte + 1, 0, hszItem, 1u, 0);
    LocalFree(v7);
  }
  return DataHandle;
}
