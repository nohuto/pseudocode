/*
 * XREFs of ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801D2CD8
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetAutoGameModeFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        GameConfigInfo *pConfigInfo)
{
  __int128 v4; // xmm0
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::IGameConfigStore_vtbl *v8; // rax
  HRESULT v9; // edi
  unsigned int v10; // edx
  ExecutionModel::IGameConfigStore *v12; // rcx
  __int128 v13; // xmm0
  bool v14; // r15
  AutoGameModeState v15; // eax
  __int128 v16; // xmm0
  ExecutionModel::IGameConfigStore *v17; // rcx
  __int128 v18; // xmm0
  ExecutionModel::IGameConfigStore *v19; // rcx
  ExecutionModel::IGameConfigStore *v20; // rcx
  __int128 v21; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v22; // rax
  ExecutionModel::IGameConfigStore *v23; // rcx
  __int128 v24; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v25; // rax
  __int128 v26; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  unsigned int ulSize; // [rsp+80h] [rbp+38h] BYREF
  unsigned int dwValue; // [rsp+88h] [rbp+40h] BYREF
  int isOverride; // [rsp+90h] [rbp+48h] BYREF
  unsigned __int64 qwValue; // [rsp+98h] [rbp+50h] BYREF

  pConfigInfo->AutoGMCpuProfile = 0LL;
  pConfigInfo->AutoGMGpuProfile = 0;
  v4 = (__int128)*gameId;
  Myptr = this->_spGameConfigStore._Myptr;
  qwValue = 0LL;
  dwValue = 0;
  ulSize = 4;
  v8 = Myptr->__vftable;
  v26 = v4;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v8->GetGameProperty)(
         Myptr,
         &v26,
         17LL,
         &dwValue,
         &ulSize);
  if ( v9 < 0 )
  {
    v10 = 2476;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v9);
    return (unsigned int)v9;
  }
  v12 = this->_spGameConfigStore._Myptr;
  v13 = (__int128)*gameId;
  v14 = dwValue != 0;
  isOverride = 0;
  v26 = v13;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, int *))v12->GetGamePropertyIsUserOverride)(
         v12,
         &v26,
         17LL,
         &isOverride);
  if ( v9 < 0 )
  {
    v10 = 2479;
    goto LABEL_3;
  }
  if ( isOverride )
    v15 = 2 * v14 + 1;
  else
    v15 = 2 * v14;
  v16 = (__int128)*gameId;
  pConfigInfo->AutoGMState = v15;
  v17 = this->_spGameConfigStore._Myptr;
  ulSize = 4;
  v26 = v16;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v17->GetGameProperty)(
         v17,
         &v26,
         21LL,
         &dwValue,
         &ulSize);
  if ( v9 < 0 )
  {
    v10 = 2490;
    goto LABEL_3;
  }
  v18 = (__int128)*gameId;
  ulSize = 4;
  pConfigInfo->fIsAutoGMCpuShared = dwValue != 0;
  v19 = this->_spGameConfigStore._Myptr;
  v26 = v18;
  if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v19->GetGameProperty)(
         v19,
         &v26,
         19LL,
         &dwValue,
         &ulSize) >= 0 )
    pConfigInfo->AutoGMGpuProfile = dwValue;
  v20 = this->_spGameConfigStore._Myptr;
  v21 = (__int128)*gameId;
  ulSize = 8;
  v22 = v20->__vftable;
  v26 = v21;
  if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned __int64 *, unsigned int *))v22->GetGameProperty)(
         v20,
         &v26,
         18LL,
         &qwValue,
         &ulSize) >= 0 )
    pConfigInfo->AutoGMCpuProfile = qwValue;
  v23 = this->_spGameConfigStore._Myptr;
  v24 = (__int128)*gameId;
  ulSize = 4;
  v25 = v23->__vftable;
  v26 = v24;
  if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v25->GetGameProperty)(
         v23,
         &v26,
         20LL,
         &dwValue,
         &ulSize) >= 0 )
    pConfigInfo->AutoGMCpuAlloc = dwValue;
  return 0LL;
}
