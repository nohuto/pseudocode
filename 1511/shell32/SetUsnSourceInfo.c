/*
 * XREFs of SetUsnSourceInfo @ 0x18057BB00
 * Callers:
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180459964 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x180498238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18057B1FC (--$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@-A0xb1156112@@YAJPEAXPEAU_FILE_RE.c)
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 *     DeleteFileWithUsnSourceInfo @ 0x18057B5D8 (DeleteFileWithUsnSourceInfo.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 *     SetUsnSourceInfoOnStream @ 0x18057BB5C (SetUsnSourceInfoOnStream.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     DeviceIoControl_0 @ 0x180166C46 (DeviceIoControl_0.c)
 */

__int64 __fastcall SetUsnSourceInfo(void *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]
  DWORD v7; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    v5 = 0LL;
    v6 = 0LL;
    if ( !DeviceIoControl_0(a1, 0x900FCu, &v4, 0x18u, 0LL, 0, &v7, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
