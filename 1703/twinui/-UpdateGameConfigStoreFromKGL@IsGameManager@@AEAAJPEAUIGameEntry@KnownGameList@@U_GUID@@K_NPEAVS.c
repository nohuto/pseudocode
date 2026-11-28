/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x18004A3A0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x18004A8E4 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801F2C48 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800101F8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801F176C (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x1801F2744 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K@Z @ 0x1801F5E50 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool fProvisionalAdd,
        Windows::Internal::String *pwsTitleId)
{
  unsigned int v10; // r13d
  unsigned int v11; // ecx
  __int64 v12; // rax
  int GameProfileFromAttribute; // eax
  HRESULT v14; // edi
  unsigned int v15; // edx
  unsigned int IdentifierOffset; // eax
  void *v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // esi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wchar_t *m_ptr; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int16 v24; // si
  DWORD ActiveProcessorCount; // eax
  int v26; // ecx
  unsigned int v27; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v28; // rax
  const wchar_t *v29; // rsi
  __int64 v30; // rcx
  bool v31; // zf
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v33; // r9d
  __int64 v34; // rax
  wchar_t *v35; // rbx
  unsigned int v36; // r13d
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v37; // rdi
  HRESULT v38; // eax
  unsigned int v39; // esi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v40; // rdi
  HRESULT v41; // eax
  unsigned int v42; // edx
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > attribCnt; // [rsp+38h] [rbp-B9h] OVERLAPPED BYREF
  unsigned __int16 result; // [rsp+40h] [rbp-B1h] BYREF
  int result_4; // [rsp+44h] [rbp-ADh] BYREF
  _GUID result_8; // [rsp+48h] [rbp-A9h] OVERLAPPED BYREF
  wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> gameConfig; // [rsp+58h] [rbp-99h] BYREF
  unsigned int v49; // [rsp+80h] [rbp-71h]
  unsigned __int64 cpuProfile; // [rsp+88h] [rbp-69h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-61h] BYREF
  wchar_t *v52; // [rsp+98h] [rbp-59h]
  const wchar_t *pwsKey; // [rsp+A0h] [rbp-51h]
  wchar_t *source[2]; // [rsp+A8h] [rbp-49h] BYREF
  __int128 v55; // [rsp+B8h] [rbp-39h] OVERLAPPED BYREF
  wchar_t *v56; // [rsp+C8h] [rbp-29h] BYREF
  _BYTE gameId[40]; // [rsp+D0h] [rbp-21h] OVERLAPPED BYREF
  int v58; // [rsp+F8h] [rbp+7h]
  int v59; // [rsp+FCh] [rbp+Bh]
  void *retaddr; // [rsp+140h] [rbp+4Fh]

  *(_QWORD *)gameId = -2LL;
  *(_QWORD *)&v55 = pwsTitleId;
  memset_0(
    &gameConfig.8,
    0,
    sizeof(wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0>));
  *(_QWORD *)&gameId[24] = 0LL;
  *(_QWORD *)&gameId[32] = 0x100000001LL;
  v58 = 2;
  v59 = 2;
  v52 = 0LL;
  v10 = 0;
  pwsKey = 0LL;
  LODWORD(cpuProfile) = 0;
  gameConfig.Revision = 0;
  v51 = 0LL;
  LODWORD(gameConfig.Descriptors) = this->_KGLRevision;
  HIDWORD(gameConfig.IdentifierOffset) = 1;
  v11 = v49 & 0xFFFFFFDF | (32 * fProvisionalAdd);
  v49 = v11;
  v12 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v12 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( !v12 || existingRevision <= 2 )
  {
    v49 = v11 | 0x11;
    GameProfileFromAttribute = pGameEntry->GetSecondaryKeyCount(pGameEntry, (unsigned __int16 *)&result_4);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1169;
      goto LABEL_116;
    }
    IdentifierOffset = (unsigned __int16)result_4;
    LODWORD(gameConfig.ExeName) = (unsigned __int16)result_4;
    if ( (_WORD)result_4 )
    {
      v17 = CoTaskMemAlloc(16LL * (unsigned __int16)result_4);
      *(_QWORD *)&gameConfig.DescriptorCount = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v18 = 1175;
LABEL_83:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v14);
        goto LABEL_119;
      }
      IdentifierOffset = gameConfig.IdentifierOffset;
    }
    else
    {
      v17 = *(void **)&gameConfig.DescriptorCount;
    }
    memset_0(v17, 0, 16LL * IdentifierOffset);
    v19 = 0;
    if ( LODWORD(gameConfig.ExeName) )
    {
      while ( 1 )
      {
        GameProfileFromAttribute = pGameEntry->GetSecondaryKey(
                                     pGameEntry,
                                     v19,
                                     (unsigned int *)&attribCnt,
                                     (const wchar_t **)source,
                                     &gameConfig.Revision + 1);
        v14 = GameProfileFromAttribute;
        if ( GameProfileFromAttribute < 0 )
        {
          v15 = 1186;
          goto LABEL_116;
        }
        *(_DWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v19) = *(_DWORD *)&gameId[8
                                                                                            * LOWORD(attribCnt.m_ptr)
                                                                                            + 28];
        cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                                     (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&result_8,
                                     source[0],
                                     *(&gameConfig.Revision + 1));
        m_ptr = cotaskmem_string_nothrow->m_ptr;
        cotaskmem_string_nothrow->m_ptr = 0LL;
        *(_QWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v19 + 8) = m_ptr;
        if ( *(_QWORD *)&result_8.Data1 )
          CoTaskMemFree(*(LPVOID *)&result_8.Data1);
        if ( !*(_QWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v19 + 8) )
          break;
        if ( ++v19 >= LODWORD(gameConfig.ExeName) )
          goto LABEL_21;
      }
      v14 = -2147024882;
      v18 = 1191;
      goto LABEL_83;
    }
  }
LABEL_21:
  v22 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v22 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( v22 )
  {
    result_4 = 4;
    result_8 = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 &result_8,
                                 9LL,
                                 &attribCnt,
                                 &result_4);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1202;
      goto LABEL_116;
    }
    v49 = (LODWORD(attribCnt.m_ptr) != 0) | v49 & 0xFFFFFFFE;
    result_4 = 4;
    result_8 = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 &result_8,
                                 13LL,
                                 &attribCnt,
                                 &result_4);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1208;
      goto LABEL_116;
    }
    v49 = (LODWORD(attribCnt.m_ptr) != 0 ? 0x10 : 0) | v49 & 0xFFFFFFEF;
  }
  v23 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v23 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( v23 && existingRevision <= 1 )
  {
    result_8 = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                                 this->_spGameConfigStore._Myptr,
                                 &result_8);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1218;
      goto LABEL_116;
    }
    *existingGameId = ExecutionModel::GameId::Invalid;
  }
  GameProfileFromAttribute = pGameEntry->GetAttributeCount(pGameEntry, &result);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1223;
    goto LABEL_116;
  }
  v24 = 0;
  if ( result )
  {
    while ( 1 )
    {
      GameProfileFromAttribute = pGameEntry->GetAttribute(
                                   pGameEntry,
                                   v24,
                                   &gameConfig.Revision + 1,
                                   (KnownGameList::AttributeValue *)&gameId[24]);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1230;
        goto LABEL_116;
      }
      if ( !*((_WORD *)&gameConfig.Revision + 2) )
      {
        v52 = *(wchar_t **)&gameId[32];
        v10 = v58;
        goto LABEL_60;
      }
      switch ( *((unsigned __int16 *)&gameConfig.Revision + 2) )
      {
        case 2u:
          pwsKey = *(const wchar_t **)&gameId[32];
          LODWORD(cpuProfile) = v58;
          goto LABEL_60;
        case 0x100u:
          v26 = *(_DWORD *)&gameId[32] != 0 ? 2 : 0;
          v27 = v49 & 0xFFFFFFFD;
          goto LABEL_57;
        case 0x101u:
          v26 = *(_DWORD *)&gameId[32] != 0 ? 8 : 0;
          v27 = v49 & 0xFFFFFFF7;
          goto LABEL_57;
        case 0x102u:
          v26 = *(_DWORD *)&gameId[32] != 0 ? 4 : 0;
          v27 = v49 & 0xFFFFFFFB;
          goto LABEL_57;
      }
      if ( *((unsigned __int16 *)&gameConfig.Revision + 2) == 259 )
        break;
      switch ( *((unsigned __int16 *)&gameConfig.Revision + 2) )
      {
        case 0x140u:
          v26 = *(_DWORD *)&gameId[32] != 0 ? 0x80 : 0;
          v27 = v49 & 0xFFFFFF7F;
LABEL_57:
          v49 = v26 | v27;
          break;
        case 0x141u:
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (KnownGameList::AttributeValue *)&gameId[24],
                                       ActiveProcessorCount,
                                       &gameConfig.Revision,
                                       &v51);
          v14 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v15 = 1284;
            goto LABEL_116;
          }
          break;
        case 0x200u:
          HIDWORD(gameConfig.IdentifierOffset) = 2;
          break;
      }
LABEL_60:
      if ( ++v24 >= result )
        goto LABEL_64;
    }
    v26 = *(_DWORD *)&gameId[32] != 0 ? 0x40 : 0;
    v27 = v49 & 0xFFFFFFBF;
    goto LABEL_57;
  }
LABEL_64:
  GameProfileFromAttribute = pGameEntry->GetIdentifier(
                               pGameEntry,
                               (const wchar_t **)&v56,
                               (unsigned int *)((char *)&cpuProfile + 4));
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1296;
LABEL_116:
    v33 = GameProfileFromAttribute;
    goto LABEL_117;
  }
  v28 = wil::make_cotaskmem_string_nothrow(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&result_8,
          v56,
          HIDWORD(cpuProfile));
  v29 = v28->m_ptr;
  v28->m_ptr = 0LL;
  if ( *(_QWORD *)&result_8.Data1 )
    CoTaskMemFree(*(LPVOID *)&result_8.Data1);
  if ( !v29 )
  {
    v14 = -2147024882;
    v18 = 1299;
    goto LABEL_83;
  }
  *(_QWORD *)&gameConfig.Flags.0 = v29;
  *(_GUID *)&gameId[8] = ExecutionModel::GameId::Invalid;
  v30 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v30 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  v31 = v30 == 0;
  Myptr = this->_spGameConfigStore._Myptr;
  if ( v31 )
  {
    v14 = Myptr->AddGameConfig(Myptr, (const ExecutionModel::GameConfig *)&gameConfig.8, (_GUID *)&gameId[8]);
    if ( v14 == -2147024713 )
    {
      *(_OWORD *)source = *(_OWORD *)&gameId[8];
      v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, $DE7EB0FD7F409474DE46AB1DDFDF5F77 *))this->_spGameConfigStore._Myptr->ModifyGameConfig)(
              this->_spGameConfigStore._Myptr,
              source,
              &gameConfig.8);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, gameConfig.DescriptorOffset);
    if ( v14 < 0 )
    {
      v33 = v14;
      v15 = 1331;
LABEL_117:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v33);
      goto LABEL_119;
    }
  }
  else
  {
    *(_GUID *)&gameId[8] = *existingGameId;
    *(_OWORD *)source = *(_OWORD *)&gameId[8];
    v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, $DE7EB0FD7F409474DE46AB1DDFDF5F77 *))Myptr->ModifyGameConfig)(
            Myptr,
            source,
            &gameConfig.8);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, gameConfig.DescriptorOffset);
    if ( v14 < 0 )
    {
      v33 = v14;
      v15 = 1340;
      goto LABEL_117;
    }
  }
  v34 = *(_QWORD *)&gameId[8] - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&gameId[8] == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v34 = *(_QWORD *)&gameId[16] - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( !v34 )
  {
    v14 = -2147418113;
    v18 = 1343;
    goto LABEL_83;
  }
  if ( v52 )
  {
    v35 = 0LL;
    attribCnt.m_ptr = 0LL;
    v36 = v10 >> 1;
    v37 = wil::make_cotaskmem_string_nothrow(
            (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&result_8,
            v52,
            v36);
    if ( &attribCnt != v37 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &attribCnt,
        v37->m_ptr);
      v37->m_ptr = 0LL;
      v35 = attribCnt.m_ptr;
    }
    if ( *(_QWORD *)&result_8.Data1 )
      CoTaskMemFree(*(LPVOID *)&result_8.Data1);
    if ( !v35 )
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54Au,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_93;
    }
    result_8 = *(_GUID *)&gameId[8];
    v38 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wchar_t *, unsigned int))this->_spGameConfigStore._Myptr->SetGameProperty)(
            this->_spGameConfigStore._Myptr,
            &result_8,
            8LL,
            v35,
            2 * v36 + 2);
    v14 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x54Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v38);
      goto LABEL_93;
    }
    CoTaskMemFree(v35);
  }
  if ( !pwsKey )
    goto LABEL_110;
  v35 = 0LL;
  attribCnt.m_ptr = 0LL;
  v39 = (unsigned int)cpuProfile >> 1;
  v40 = wil::make_cotaskmem_string_nothrow(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&result_8,
          pwsKey,
          (unsigned int)cpuProfile >> 1);
  if ( &attribCnt != v40 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &attribCnt,
      v40->m_ptr);
    v40->m_ptr = 0LL;
    v35 = attribCnt.m_ptr;
  }
  if ( *(_QWORD *)&result_8.Data1 )
    CoTaskMemFree(*(LPVOID *)&result_8.Data1);
  if ( !v35 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x558u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147024882);
    goto LABEL_93;
  }
  result_8 = *(_GUID *)&gameId[8];
  v41 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wchar_t *, unsigned int))this->_spGameConfigStore._Myptr->SetGameProperty)(
          this->_spGameConfigStore._Myptr,
          &result_8,
          15LL,
          v35,
          2 * v39 + 2);
  v14 = v41;
  if ( v41 >= 0 )
  {
    if ( (_QWORD)v55 )
    {
      v41 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)v55, v35);
      v14 = v41;
      if ( v41 < 0 )
      {
        v42 = 1375;
        goto LABEL_108;
      }
    }
    CoTaskMemFree(v35);
LABEL_110:
    if ( gameConfig.Revision || v51 )
    {
      v55 = *(_OWORD *)&gameId[8];
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   &v55,
                                   19LL,
                                   &gameConfig,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1381;
        goto LABEL_116;
      }
      v55 = *(_OWORD *)&gameId[8];
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned __int64 *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   &v55,
                                   18LL,
                                   &v51,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1382;
        goto LABEL_116;
      }
    }
    v14 = 0;
    goto LABEL_119;
  }
  v42 = 1370;
LABEL_108:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v42,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v41);
LABEL_93:
  if ( v35 )
    CoTaskMemFree(v35);
LABEL_119:
  FreeGameConfig((ExecutionModel::GameConfig *)&gameConfig.8);
  return (unsigned int)v14;
}
