/*
 * XREFs of SetFileAttributesWithUsnSourceInfo @ 0x18057B7C4
 * Callers:
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     CreateFileW_0 @ 0x1801666DC (CreateFileW_0.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 */

__int64 __fastcall SetFileAttributesWithUsnSourceInfo(const WCHAR *a1)
{
  signed int LastError; // eax
  signed int v2; // ebx
  HANDLE FileW_0; // [rsp+40h] [rbp-18h] BYREF

  FileW_0 = CreateFileW_0(a1, 0x180u, 0, 0LL, 3u, 0x2200000u, 0LL);
  if ( FileW_0 == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
    v2 = SetFileAttributesWithUsnSourceInfoByHandle(FileW_0);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileW_0);
  return (unsigned int)v2;
}
