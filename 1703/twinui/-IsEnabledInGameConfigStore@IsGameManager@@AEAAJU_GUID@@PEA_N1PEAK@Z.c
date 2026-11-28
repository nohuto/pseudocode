/*
 * XREFs of ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z @ 0x1801F1F98
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x18004A9BC (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1801F2400 (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::IsEnabledInGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        bool *pfIsGame,
        bool *pfIsRestricted,
        unsigned int *pdwRevision)
{
  __int128 v5; // xmm0
  unsigned int *v7; // r12
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v12; // ebx
  unsigned int v13; // edx
  __int128 v15; // xmm0
  bool v16; // bl
  const wchar_t *v17; // rcx
  ExecutionModel::IGameConfigStore *v18; // rcx
  __int128 v19; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v20; // rax
  ExecutionModel::IGameConfigStore *v21; // rcx
  __int128 v22; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v23; // rax
  HRESULT v24; // eax
  unsigned int v25; // edi
  __int128 v26; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int size; // [rsp+70h] [rbp+30h] BYREF

  v5 = (__int128)*gameId;
  v7 = pdwRevision;
  *pfIsGame = 0;
  *pfIsRestricted = 0;
  size = 4;
  *v7 = 0;
  Myptr = this->_spGameConfigStore._Myptr;
  v26 = v5;
  v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))Myptr->GetGameProperty)(
          Myptr,
          &v26,
          12LL,
          &pdwRevision,
          &size);
  if ( v12 < 0 )
  {
    v13 = 1081;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v12);
    return (unsigned int)v12;
  }
  v15 = (__int128)*gameId;
  size = 4;
  v26 = v15;
  *pfIsRestricted = (_DWORD)pdwRevision != 0;
  v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
          this->_spGameConfigStore._Myptr,
          &v26,
          9LL,
          &pdwRevision,
          &size);
  if ( v12 < 0 )
  {
    v13 = 1087;
    goto LABEL_3;
  }
  if ( (_DWORD)pdwRevision )
  {
    v18 = this->_spGameConfigStore._Myptr;
    v19 = (__int128)*gameId;
    size = 4;
    v20 = v18->__vftable;
    v26 = v19;
    v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))v20->GetGameProperty)(
            v18,
            &v26,
            11LL,
            &pdwRevision,
            &size);
    if ( v12 < 0 )
    {
      v13 = 1100;
      goto LABEL_3;
    }
    if ( (_DWORD)pdwRevision )
    {
      v16 = 0;
      v17 = L"Disabled by Publisher";
    }
    else
    {
      v16 = !*pfIsRestricted;
      if ( !*pfIsRestricted )
        goto LABEL_15;
      v17 = L"Restricted";
    }
  }
  else
  {
    v16 = 0;
    v17 = L"Disabled by User";
  }
  GameDVRTraceProvider::IsGameManager_GameDVR_Disabled(v17);
LABEL_15:
  v21 = this->_spGameConfigStore._Myptr;
  v22 = (__int128)*gameId;
  size = 4;
  v23 = v21->__vftable;
  v26 = v22;
  v24 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, _QWORD, unsigned int *, unsigned int *))v23->GetGameProperty)(
          v21,
          &v26,
          0LL,
          v7,
          &size);
  v25 = v24;
  if ( v24 >= 0 )
  {
    *pfIsGame = v16;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x461u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v24);
    return v25;
  }
}
