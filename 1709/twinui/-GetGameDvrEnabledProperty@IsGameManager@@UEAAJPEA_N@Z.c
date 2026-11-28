/*
 * XREFs of ?GetGameDvrEnabledProperty@IsGameManager@@UEAAJPEA_N@Z @ 0x1801D3000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameDvrEnabledProperty(IsGameManager *this, bool *fGameDvrEnabled)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwValue; // [rsp+40h] [rbp+8h] BYREF
  unsigned int bufSize; // [rsp+50h] [rbp+18h] BYREF

  Myptr = this->_spGameConfigStore._Myptr;
  dwValue = 0;
  bufSize = 4;
  v4 = Myptr->GetGlobalProperty(Myptr, GameDvr_Enabled, (unsigned __int8 *)&dwValue, &bufSize);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *fGameDvrEnabled = dwValue != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C5u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v4);
    return v5;
  }
}
