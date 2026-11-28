/*
 * XREFs of ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1802F7850
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x1801549B0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x180154B14 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1802F6DB8 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1802F7060 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameEnabled(IsGameManager *this, struct KnownGameList::IGameEntry *a2, bool *a3)
{
  int GameEntryAttribs; // eax
  IsGameManager *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  bool v9; // al
  bool v10; // [rsp+40h] [rbp-C0h] BYREF
  bool v11; // [rsp+41h] [rbp-BFh] BYREF
  bool v12[14]; // [rsp+42h] [rbp-BEh] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *(_DWORD *)&v12[2] = 260;
  GameEntryAttribs = IsGameManager::GetGameEntryAttribs(this, a2, &v10, &v11, v12, Buffer, (unsigned int *)&v12[2]);
  v6 = GameEntryAttribs;
  if ( GameEntryAttribs < 0 )
  {
    v7 = 1750LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)GameEntryAttribs);
    return v6;
  }
  v9 = !v10 && !v11;
  *a3 = v9;
  if ( v9 && *(_DWORD *)&v12[2] )
  {
    v10 = 0;
    GameEntryAttribs = IsGameManager::CompareOSVersion(v5, Buffer, *(unsigned int *)&v12[2], &v10);
    v6 = GameEntryAttribs;
    if ( GameEntryAttribs < 0 )
    {
      v7 = 1758LL;
      goto LABEL_3;
    }
    *a3 = v10;
  }
  return 0LL;
}
