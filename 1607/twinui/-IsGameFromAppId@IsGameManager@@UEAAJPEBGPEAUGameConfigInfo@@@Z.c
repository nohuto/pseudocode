/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180155490
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180154474 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1801548E8 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x1801549B0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(IsGameManager *this, unsigned __int16 *a2, struct GameConfigInfo *a3)
{
  bool v6; // al
  int v7; // ebx
  struct _GUID v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  bool v11; // [rsp+70h] [rbp+28h] BYREF
  bool v12; // [rsp+78h] [rbp+30h] BYREF
  bool v13; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+40h] BYREF

  *(_WORD *)a3 = 0;
  v14 = 0;
  v11 = 0;
  v13 = 0;
  v9 = (struct _GUID)xmmword_18067B8D8;
  v12 = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(this, a2, &v11, &v9, &v14) >= 0 )
  {
    v6 = v11;
    if ( v11 )
      goto LABEL_13;
  }
  if ( (int)IsGameManager::CheckGameConfigStoreForIsGameFromAppId(this, a2, &v12, &v9, &v14) >= 0 )
  {
    v6 = v12;
LABEL_13:
    *(_BYTE *)a3 = v6;
  }
  if ( v14 != *((_DWORD *)this + 19) && (int)IsGameManager::CheckKGLForIsGameFromAppId(this, a2, &v9, v14, &v13) >= 0 )
    *(_BYTE *)a3 = v13;
  if ( a2 )
    v7 = Windows::Internal::String::_InitializeHelper((struct GameConfigInfo *)((char *)a3 + 8), a2);
  else
    v7 = -2147467261;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
