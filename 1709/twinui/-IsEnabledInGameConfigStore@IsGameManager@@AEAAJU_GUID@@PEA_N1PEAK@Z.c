/*
 * XREFs of ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z @ 0x1801D3A28
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x180016274 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18005F77C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1801D3EAC (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z.c)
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
  ExecutionModel::IGameConfigStore *v16; // rcx
  bool v17; // bl
  const wchar_t *v18; // rcx
  ExecutionModel::IGameConfigStore *v19; // rcx
  __int128 v20; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v21; // rax
  ExecutionModel::IGameConfigStore *v22; // rcx
  __int128 v23; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v24; // rax
  HRESULT v25; // eax
  unsigned int v26; // edi
  __int128 v27; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int size; // [rsp+70h] [rbp+30h] BYREF

  v5 = (__int128)*gameId;
  v7 = pdwRevision;
  *pfIsGame = 0;
  *pfIsRestricted = 0;
  size = 4;
  *v7 = 0;
  Myptr = this->_spGameConfigStore._Myptr;
  v27 = v5;
  v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))Myptr->GetGameProperty)(
          Myptr,
          &v27,
          12LL,
          &pdwRevision,
          &size);
  if ( v12 < 0 )
  {
    v13 = 1415;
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
  *pfIsRestricted = (_DWORD)pdwRevision != 0;
  v16 = this->_spGameConfigStore._Myptr;
  v27 = v15;
  v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))v16->GetGameProperty)(
          v16,
          &v27,
          9LL,
          &pdwRevision,
          &size);
  if ( v12 < 0 )
  {
    v13 = 1421;
    goto LABEL_3;
  }
  if ( (_DWORD)pdwRevision )
  {
    v19 = this->_spGameConfigStore._Myptr;
    v20 = (__int128)*gameId;
    size = 4;
    v21 = v19->__vftable;
    v27 = v20;
    v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int **, unsigned int *))v21->GetGameProperty)(
            v19,
            &v27,
            11LL,
            &pdwRevision,
            &size);
    if ( v12 < 0 )
    {
      v13 = 1434;
      goto LABEL_3;
    }
    if ( (_DWORD)pdwRevision )
    {
      v17 = 0;
      v18 = L"Disabled by Publisher";
    }
    else
    {
      v17 = !*pfIsRestricted;
      if ( !*pfIsRestricted )
        goto LABEL_15;
      v18 = L"Restricted";
    }
  }
  else
  {
    v17 = 0;
    v18 = L"Disabled by User";
  }
  GameDVRTraceProvider::IsGameManager_GameDVR_Disabled(v18);
LABEL_15:
  v22 = this->_spGameConfigStore._Myptr;
  v23 = (__int128)*gameId;
  size = 4;
  v24 = v22->__vftable;
  v27 = v23;
  v25 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, _QWORD, unsigned int *, unsigned int *))v24->GetGameProperty)(
          v22,
          &v27,
          0LL,
          v7,
          &size);
  v26 = v25;
  if ( v25 >= 0 )
  {
    *pfIsGame = v17;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5AFu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v25);
    return v26;
  }
}
