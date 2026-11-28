/*
 * XREFs of ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801F216C
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x18004A3A0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x18004A8E4 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801F15C0 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1801F199C (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameEnabled(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        bool *pfEnabled)
{
  IsGameManager *v4; // rcx
  HRESULT GameEntryAttribs; // ebx
  unsigned int v6; // edx
  bool v8; // al
  bool fSupported; // [rsp+40h] [rbp-C0h] BYREF
  bool fDVRRestricted; // [rsp+41h] [rbp-BFh] BYREF
  bool fFSECompat; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int dwVerLen[3]; // [rsp+44h] [rbp-BCh] BYREF
  wchar_t wszMinOSVer[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  dwVerLen[0] = 260;
  GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                       this,
                       pGameEntry,
                       &fSupported,
                       &fDVRRestricted,
                       &fFSECompat,
                       wszMinOSVer,
                       dwVerLen);
  if ( GameEntryAttribs < 0 )
  {
    v6 = 1852;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      GameEntryAttribs);
    return (unsigned int)GameEntryAttribs;
  }
  v8 = !fSupported && !fDVRRestricted;
  *pfEnabled = v8;
  if ( v8 && dwVerLen[0] )
  {
    fSupported = 0;
    GameEntryAttribs = IsGameManager::CompareOSVersion(v4, wszMinOSVer, dwVerLen[0], &fSupported);
    if ( GameEntryAttribs < 0 )
    {
      v6 = 1860;
      goto LABEL_3;
    }
    *pfEnabled = fSupported;
  }
  return 0LL;
}
