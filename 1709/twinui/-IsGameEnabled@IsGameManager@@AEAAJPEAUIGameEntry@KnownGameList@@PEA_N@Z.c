/*
 * XREFs of ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801D3BFC
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800161A4 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18005F3FC (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801D2A60 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x1801D3074 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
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
  bool fSupported; // [rsp+50h] [rbp-B0h] BYREF
  bool fDVRRestricted; // [rsp+51h] [rbp-AFh] BYREF
  bool fLauncher; // [rsp+52h] [rbp-AEh] BYREF
  bool fAGMEnabled; // [rsp+53h] [rbp-ADh] BYREF
  bool fEFSEDisabled; // [rsp+54h] [rbp-ACh] BYREF
  bool fFSECompat; // [rsp+55h] [rbp-ABh] BYREF
  unsigned int dwVerLen; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t wszMinOSVer[264]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  dwVerLen = 260;
  GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                       this,
                       pGameEntry,
                       &fSupported,
                       &fDVRRestricted,
                       &fFSECompat,
                       &fEFSEDisabled,
                       &fAGMEnabled,
                       &fLauncher,
                       wszMinOSVer,
                       &dwVerLen);
  if ( GameEntryAttribs < 0 )
  {
    v6 = 2295;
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
  if ( v8 && dwVerLen )
  {
    fSupported = 0;
    GameEntryAttribs = IsGameManager::CompareOSVersion(v4, wszMinOSVer, dwVerLen, &fSupported);
    if ( GameEntryAttribs < 0 )
    {
      v6 = 2303;
      goto LABEL_3;
    }
    *pfEnabled = fSupported;
  }
  return 0LL;
}
