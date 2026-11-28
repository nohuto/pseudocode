/*
 * XREFs of DeleteFileWithUsnSourceInfo @ 0x180554B5C
 * Callers:
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B360 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     CreateFileW_0 @ 0x1801A3A7C (CreateFileW_0.c)
 *     SetFileInformationByHandle_0 @ 0x1801A5202 (SetFileInformationByHandle_0.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x18040AE70 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

__int64 __fastcall DeleteFileWithUsnSourceInfo(const WCHAR *a1, int a2, int a3)
{
  HANDLE FileW_0; // rax
  int Error; // ebx
  int FileInformation; // [rsp+58h] [rbp+10h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp+20h] BYREF

  FileInformation = a2;
  hFile = 0LL;
  FileW_0 = CreateFileW_0(a1, 0x10000u, 0, 0LL, 3u, 0x2200000u, 0LL);
  Error = ResultFromWin32Handle(FileW_0, &hFile);
  if ( Error >= 0 )
  {
    LOBYTE(FileInformation) = 1;
    Error = SetUsnSourceInfo(hFile, a3);
    if ( Error >= 0 )
    {
      if ( SetFileInformationByHandle_0(hFile, FileDispositionInfo, &FileInformation, 1u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)Error;
}
