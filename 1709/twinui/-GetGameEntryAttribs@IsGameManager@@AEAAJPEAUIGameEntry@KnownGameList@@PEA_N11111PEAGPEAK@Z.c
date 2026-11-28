/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x1801D3074
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801D3BFC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801D5A64 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        bool *pfPublisherDisabled,
        bool *pfDVRRestricted,
        bool *pfFSECompt,
        bool *pfEFSEDisabled,
        bool *pfIsAGMEnabled,
        bool *pfIsGameLauncher,
        wchar_t *pwszVersion,
        unsigned int *pdwVerLen)
{
  bool *v10; // rax
  unsigned int v11; // esi
  unsigned int v15; // edi
  HRESULT v16; // ebx
  unsigned int v17; // edx
  unsigned int *v19; // r14
  bool v20; // zf
  bool *v21; // rcx
  unsigned int v22; // edx
  KnownGameList::AttributeValue value; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  IsGameManager *cntAttributes; // [rsp+90h] [rbp+40h] BYREF
  unsigned int keyId; // [rsp+98h] [rbp+48h] BYREF

  cntAttributes = this;
  v10 = pfFSECompt;
  v11 = 0;
  *pfPublisherDisabled = 0;
  *pfDVRRestricted = 0;
  *v10 = 0;
  v15 = 0;
  *pfEFSEDisabled = 0;
  *pfIsAGMEnabled = 0;
  *pfIsGameLauncher = 0;
  *pwszVersion = 0;
  v16 = pGameEntry->GetAttributeCount(pGameEntry, (unsigned __int16 *)&cntAttributes);
  if ( v16 >= 0 )
  {
    v19 = pdwVerLen;
    if ( !(_WORD)cntAttributes )
    {
LABEL_31:
      *v19 = v15;
      return 0LL;
    }
    while ( 1 )
    {
      v16 = pGameEntry->GetAttribute(pGameEntry, v11, &keyId, &value);
      if ( v16 < 0 )
      {
        v17 = 2231;
        goto LABEL_3;
      }
      switch ( (unsigned __int16)keyId )
      {
        case 0x102u:
          if ( value.type )
          {
            v22 = 2235;
LABEL_33:
            v16 = -2147418113;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v22,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              -2147418113);
            return (unsigned int)v16;
          }
          *pfPublisherDisabled = value.value != 0;
          break;
        case 0x101u:
          if ( value.type )
          {
            v22 = 2241;
            goto LABEL_33;
          }
          *pfDVRRestricted = value.value != 0;
          break;
        case 0x100u:
          if ( value.type )
          {
            v22 = 2247;
            goto LABEL_33;
          }
          v20 = value.value == 0;
          v21 = pfFSECompt;
          goto LABEL_25;
        case 0x104u:
          if ( value.type )
          {
            v22 = 2253;
            goto LABEL_33;
          }
          v20 = value.value == 0;
          v21 = pfEFSEDisabled;
          goto LABEL_25;
        case 0x140u:
          if ( value.type )
          {
            v22 = 2259;
            goto LABEL_33;
          }
          v20 = value.value == 0;
          v21 = pfIsAGMEnabled;
          goto LABEL_25;
        case 0x143u:
          if ( value.type )
          {
            v22 = 2265;
            goto LABEL_33;
          }
          v20 = value.value == 0;
          v21 = pfIsGameLauncher;
LABEL_25:
          *v21 = !v20;
          break;
        case 1u:
          if ( value.type != AttributeDataType_raw )
          {
            v22 = 2271;
            goto LABEL_33;
          }
          v16 = StringCchPrintfW(pwszVersion, *v19, L"%*s", value.raw.rawDataLen >> 1, value.raw.rawData);
          if ( v16 < 0 )
          {
            v17 = 2273;
            goto LABEL_3;
          }
          v15 = value.raw.rawDataLen >> 1;
          break;
      }
      if ( ++v11 >= (unsigned __int16)cntAttributes )
        goto LABEL_31;
    }
  }
  v17 = 2224;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v16);
  return (unsigned int)v16;
}
