/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004B0E0 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z @ 0x1801F1348 (--$make_unique_nothrow@$$BY0A@E@wil@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@wistd@.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1801F1404 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801F15C0 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1801F199C (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801F2900 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801F29EC (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801F2AD8 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  _GUID *Myptr; // rbx
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int i; // r12d
  _GUID *v9; // rdi
  ExecutionModel::GameConfig *v10; // r14
  HRESULT v11; // r15d
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *unique; // rax
  _GUID *v13; // r14
  IsGameManager *v14; // rcx
  HRESULT v15; // eax
  HRESULT v16; // r14d
  HRESULT GameEntryAttribs; // eax
  IsGameManager *v18; // rcx
  unsigned int v19; // edx
  char v20; // al
  HRESULT v21; // eax
  unsigned int Revision; // r9d
  ExecutionModel::GameConfig::<unnamed_type_Flags> v23; // edx
  HRESULT updated; // eax
  HRESULT v25; // r14d
  unsigned int size; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int _Size; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int _Size_4; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> dwVerLen; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  unsigned int pdwVerLen[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  _GUID v32; // [rsp+78h] [rbp-90h] OVERLAPPED BYREF
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > gameIds; // [rsp+88h] [rbp-80h] BYREF
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > result; // [rsp+90h] [rbp-78h] BYREF
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > v35; // [rsp+98h] [rbp-70h] BYREF
  wchar_t wszMinOSVer[260]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 gameConfigBuffer[1024]; // [rsp+2B0h] [rbp+1A8h] BYREF
  IsGameManager *retaddr; // [rsp+6F0h] [rbp+5E8h]

  *(_QWORD *)wszMinOSVer = -2LL;
  _Size = 0;
  v2 = this->_spGameConfigStore._Myptr->GetAllGameIds(this->_spGameConfigStore._Myptr, 0LL, &_Size);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x573u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v2);
    return v3;
  }
  v4 = _Size;
  if ( _Size )
  {
    wil::make_unique_nothrow<_GUID [0]>(&result, _Size);
    Myptr = result._Myptr;
    if ( !result._Myptr )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x57Du,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_46;
    }
    v7 = this->_spGameConfigStore._Myptr->GetAllGameIds(this->_spGameConfigStore._Myptr, result._Myptr, &_Size);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x57Fu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7);
      goto LABEL_46;
    }
    for ( i = 0; i < _Size; ++i )
    {
      dwVerLen.ptr_ = 0LL;
      _Size_4 = 1024;
      v9 = 0LL;
      gameIds._Myptr = 0LL;
      v10 = (ExecutionModel::GameConfig *)&gameConfigBuffer[8];
      v31 = 16LL * i;
      v32 = Myptr[(unsigned __int64)v31 / 0x10];
      v11 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, unsigned __int8 *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
              this->_spGameConfigStore._Myptr,
              &v32,
              &gameConfigBuffer[8],
              &_Size_4);
      if ( v11 == -2147024662 )
      {
        unique = (wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *)wil::make_unique_nothrow<unsigned char [0]>(
                                                                                     &v35,
                                                                                     _Size_4);
        if ( &gameIds != unique )
        {
          v13 = unique->_Myptr;
          unique->_Myptr = 0LL;
          if ( v13 )
          {
            operator delete[](0LL);
            v9 = v13;
            gameIds._Myptr = v13;
          }
        }
        operator delete[](v35._Myptr);
        if ( !v9 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x591u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            -2147024882);
          operator delete[](0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwVerLen);
          goto LABEL_46;
        }
        v10 = (ExecutionModel::GameConfig *)v9;
        v32 = Myptr[(unsigned __int64)v31 / 0x10];
        v11 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, _GUID *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
                this->_spGameConfigStore._Myptr,
                &v32,
                v9,
                &_Size_4);
      }
      if ( v11 >= 0 )
      {
        if ( this->_spKnownGameList.ptr_->GetGameEntryFromGameConfig(
               this->_spKnownGameList.ptr_,
               v10,
               (KnownGameList::IGameEntry **)&dwVerLen) < 0 )
        {
          if ( v10->Revision >= 3 )
          {
            v32 = Myptr[(unsigned __int64)v31 / 0x10];
            v15 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                    this->_spGameConfigStore._Myptr,
                    &v32);
            v16 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x5ADu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                v15);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v16);
            }
          }
          goto LABEL_42;
        }
        pdwVerLen[0] = 260;
        GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                             v14,
                             (KnownGameList::IGameEntry *)dwVerLen.ptr_,
                             (bool *)&size + 3,
                             (bool *)&size + 2,
                             (bool *)&size + 1,
                             &wszMinOSVer[4],
                             pdwVerLen);
        v18 = retaddr;
        if ( GameEntryAttribs < 0 )
        {
          v19 = 1471;
LABEL_34:
          wil::details::in1diag3::_Log_Hr(
            v18,
            v19,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            GameEntryAttribs);
          goto LABEL_42;
        }
        v20 = 1;
        LOBYTE(size) = 1;
        if ( !pdwVerLen[0] )
          goto LABEL_31;
        v21 = IsGameManager::CompareOSVersion(retaddr, &wszMinOSVer[4], pdwVerLen[0], (bool *)&size);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x5C8u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v21);
        v20 = size;
        if ( (_BYTE)size || v10->Revision < 3 )
        {
LABEL_31:
          if ( BYTE1(size) || (*(_BYTE *)&v10->Flags.0 & 0x20) == 0 )
          {
            if ( v20 )
            {
              Revision = v10->Revision;
              if ( v10->Revision < this->_KGLRevision
                || (v23.0 = ($0F504082CC94EC7A1E46AADA8033B72D)v10->Flags, (BYTE2(size) != 0) != ((v23.Raw >> 3) & 1))
                || (BYTE1(size) != 0) != ((v23.Raw >> 1) & 1)
                || (HIBYTE(size) != 0) != ((v23.Raw >> 2) & 1) )
              {
                v32 = Myptr[(unsigned __int64)v31 / 0x10];
                updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                            this,
                            (KnownGameList::IGameEntry *)dwVerLen.ptr_,
                            &v32,
                            Revision,
                            (v10->Flags.Raw & 0x20) != 0,
                            0LL);
                v25 = updated;
                if ( updated < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0x5E9u,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    updated);
                  GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v25);
                }
              }
            }
            goto LABEL_42;
          }
          v32 = Myptr[(unsigned __int64)v31 / 0x10];
          GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                               this->_spGameConfigStore._Myptr,
                               &v32);
          v18 = retaddr;
          if ( GameEntryAttribs < 0 )
          {
            v19 = 1500;
            goto LABEL_34;
          }
        }
        else
        {
          v32 = Myptr[(unsigned __int64)v31 / 0x10];
          GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                               this->_spGameConfigStore._Myptr,
                               &v32);
          v18 = retaddr;
          if ( GameEntryAttribs < 0 )
          {
            v19 = 1491;
            goto LABEL_34;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x596u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v11);
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v11);
      }
LABEL_42:
      operator delete[](v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwVerLen);
    }
    v6 = 0;
LABEL_46:
    operator delete[](Myptr);
    return v6;
  }
  return v4;
}
