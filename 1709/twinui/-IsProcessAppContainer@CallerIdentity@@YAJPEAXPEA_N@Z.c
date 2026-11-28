/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18000A9C4
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18001B928 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801A08F0 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A4710 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180482940 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18000AA5C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::IsProcessAppContainer(void *hProcess, bool *pfAppContainer)
{
  int v3; // eax
  signed int Error; // ebx
  char *obj; // rcx
  unsigned int IsAppContainer; // [rsp+48h] [rbp+10h] BYREF
  unsigned int cbToken; // [rsp+50h] [rbp+18h] BYREF
  CAutoHandle<void *> shToken; // [rsp+58h] [rbp+20h] BYREF

  shToken._obj = 0LL;
  *pfAppContainer = 0;
  v3 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(hProcess, &shToken._obj);
  Error = v3;
  if ( v3 > 0 )
    Error = (unsigned __int16)v3 | 0x80070000;
  if ( Error >= 0 )
  {
    IsAppContainer = 0;
    if ( GetTokenInformation(shToken._obj, TokenIsAppContainer, &IsAppContainer, 4u, &cbToken) )
    {
      Error = 0;
LABEL_6:
      *pfAppContainer = IsAppContainer != 0;
      goto LABEL_7;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  obj = (char *)shToken._obj;
  shToken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)Error;
}
