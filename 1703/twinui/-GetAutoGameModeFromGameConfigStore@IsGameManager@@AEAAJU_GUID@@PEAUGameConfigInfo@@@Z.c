/*
 * XREFs of ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801F17F0
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18004B660 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetAutoGameModeFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        GameConfigInfo *pConfigInfo)
{
  __int128 v4; // xmm0
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::IGameConfigStore_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // edi
  __int128 v12; // xmm0
  ExecutionModel::IGameConfigStore *v13; // rcx
  __int128 v14; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v15; // rax
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int ulSize; // [rsp+70h] [rbp+30h] BYREF
  unsigned int dwValue; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int64 qwValue; // [rsp+80h] [rbp+40h] BYREF

  pConfigInfo->AutoGMCpuProfile = 0LL;
  pConfigInfo->AutoGMGpuProfile = 0;
  v4 = (__int128)*gameId;
  Myptr = this->_spGameConfigStore._Myptr;
  qwValue = 0LL;
  dwValue = 0;
  ulSize = 4;
  v8 = Myptr->__vftable;
  v16 = v4;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v8->GetGameProperty)(
         Myptr,
         &v16,
         17LL,
         &dwValue,
         &ulSize);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (__int128)*gameId;
    ulSize = 4;
    v16 = v12;
    pConfigInfo->fIsAutoGMEnabled = dwValue != 0;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
           this->_spGameConfigStore._Myptr,
           &v16,
           19LL,
           &dwValue,
           &ulSize) >= 0 )
      pConfigInfo->AutoGMGpuProfile = dwValue;
    v13 = this->_spGameConfigStore._Myptr;
    v14 = (__int128)*gameId;
    ulSize = 8;
    v15 = v13->__vftable;
    v16 = v14;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned __int64 *, unsigned int *))v15->GetGameProperty)(
           v13,
           &v16,
           18LL,
           &qwValue,
           &ulSize) >= 0 )
      pConfigInfo->AutoGMCpuProfile = qwValue;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7F1u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v9);
    return v10;
  }
}
