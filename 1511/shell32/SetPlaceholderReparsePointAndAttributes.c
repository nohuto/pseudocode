/*
 * XREFs of SetPlaceholderReparsePointAndAttributes @ 0x18057B938
 * Callers:
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 */

__int64 __fastcall SetPlaceholderReparsePointAndAttributes(wchar_t *a1, char a2)
{
  int v3; // ebx
  HANDLE hFile; // [rsp+78h] [rbp+20h] BYREF

  hFile = 0LL;
  v3 = CreateFileWithUsnSourceInfo(a1, 0x40000000u, 3u, 0LL, 3, 0x200080u, 0, 0, 8u, &hFile);
  if ( v3 >= 0 )
  {
    v3 = SetPlaceholderReparsePointByHandle(hFile);
    if ( v3 >= 0 )
      v3 = SetFileAttributesWithUsnSourceInfoByHandle(hFile, a2 != 0 ? 0x1006 : 0, 4102, 8u);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)v3;
}
