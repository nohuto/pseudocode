/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1801F199C
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801F216C (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        bool *pfPublisherDisabled,
        bool *pfDVRRestricted,
        bool *pfFSECompt,
        wchar_t *pwszVersion,
        unsigned int *pdwVerLen)
{
  bool *v7; // rax
  unsigned int v8; // esi
  unsigned int v12; // edi
  HRESULT v13; // ebx
  unsigned int v14; // edx
  unsigned int *v16; // r14
  unsigned int v17; // edx
  KnownGameList::AttributeValue value; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  IsGameManager *cntAttributes; // [rsp+90h] [rbp+40h] BYREF
  unsigned int keyId; // [rsp+98h] [rbp+48h] BYREF

  cntAttributes = this;
  v7 = pfFSECompt;
  v8 = 0;
  *pfPublisherDisabled = 0;
  *pfDVRRestricted = 0;
  *v7 = 0;
  v12 = 0;
  *pwszVersion = 0;
  v13 = pGameEntry->GetAttributeCount(pGameEntry, (unsigned __int16 *)&cntAttributes);
  if ( v13 >= 0 )
  {
    v16 = pdwVerLen;
    if ( (_WORD)cntAttributes )
    {
      do
      {
        v13 = pGameEntry->GetAttribute(pGameEntry, v8, &keyId, &value);
        if ( v13 < 0 )
        {
          v14 = 1809;
          goto LABEL_3;
        }
        switch ( (unsigned __int16)keyId )
        {
          case 0x102u:
            if ( value.type )
            {
              v17 = 1813;
LABEL_23:
              v13 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v17,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                -2147418113);
              return (unsigned int)v13;
            }
            *pfPublisherDisabled = value.value != 0;
            break;
          case 0x101u:
            if ( value.type )
            {
              v17 = 1819;
              goto LABEL_23;
            }
            *pfDVRRestricted = value.value != 0;
            break;
          case 0x100u:
            if ( value.type )
            {
              v17 = 1825;
              goto LABEL_23;
            }
            *pfFSECompt = value.value != 0;
            break;
          case 1u:
            if ( value.type != AttributeDataType_raw )
            {
              v17 = 1831;
              goto LABEL_23;
            }
            v13 = StringCchPrintfW(pwszVersion, *v16, L"%*s", value.raw.rawDataLen >> 1, value.raw.rawData);
            if ( v13 < 0 )
            {
              v14 = 1833;
              goto LABEL_3;
            }
            v12 = value.raw.rawDataLen >> 1;
            break;
        }
        ++v8;
      }
      while ( v8 < (unsigned __int16)cntAttributes );
    }
    *v16 = v12;
    return 0LL;
  }
  else
  {
    v14 = 1802;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v13);
    return (unsigned int)v13;
  }
}
