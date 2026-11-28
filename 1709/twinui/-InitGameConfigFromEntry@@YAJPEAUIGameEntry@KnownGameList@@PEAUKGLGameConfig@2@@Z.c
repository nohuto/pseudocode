/*
 * XREFs of ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x1801D80E4
 * Callers:
 *     ?GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1801D6F40 (-GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1801D6FA0 (-GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1801D7060 (-GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitGameConfigFromEntry(
        KnownGameList::IGameEntry *pGameEntry,
        KnownGameList::KGLGameConfig *gameConfig)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  KnownGameList::AttributeValue value; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 cntAttributes; // [rsp+80h] [rbp+30h] BYREF
  unsigned int keyId; // [rsp+88h] [rbp+38h] BYREF

  *(_WORD *)&gameConfig->fIsGameFSECompatible = 0;
  gameConfig->fGameDVRRestricted = 0;
  v4 = pGameEntry->GetAttributeCount(pGameEntry, &cntAttributes);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 0;
    if ( cntAttributes )
    {
      while ( 1 )
      {
        v8 = pGameEntry->GetAttribute(pGameEntry, v7, &keyId, &value);
        v9 = v8;
        if ( v8 < 0 )
          break;
        switch ( (unsigned __int16)keyId )
        {
          case 0x102u:
            if ( value.type )
            {
              v10 = 1520;
LABEL_23:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v10,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147418113);
              return 2147549183LL;
            }
            gameConfig->fPublisherDisabled = value.value != 0;
            break;
          case 0x101u:
            if ( value.type )
            {
              v10 = 1526;
              goto LABEL_23;
            }
            gameConfig->fGameDVRRestricted = value.value != 0;
            break;
          case 0x100u:
            if ( value.type )
            {
              v10 = 1532;
              goto LABEL_23;
            }
            gameConfig->fIsGameFSECompatible = value.value != 0;
            break;
          case 0x103u:
            if ( value.type )
            {
              v10 = 1538;
              goto LABEL_23;
            }
            gameConfig->fIsGameFSECompatibleExperimental = value.value != 0;
            break;
          case 0x104u:
            if ( value.type )
            {
              v10 = 1544;
              goto LABEL_23;
            }
            gameConfig->fIsGameEFSEDisabled = value.value != 0;
            break;
        }
        if ( ++v7 >= cntAttributes )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5ECu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v8);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5E5u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    return v5;
  }
}
