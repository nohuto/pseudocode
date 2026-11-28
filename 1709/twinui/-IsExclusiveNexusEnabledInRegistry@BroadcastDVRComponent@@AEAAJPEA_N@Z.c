/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800399BC
 * Callers:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A0C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003BE20 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1800A75B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800ED40C (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
        BroadcastDVRComponent *this,
        bool *fIsExclusiveNexusEnabled)
{
  void *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *dwXenonExclusiveToGameBarEnabled; // [rsp+30h] [rbp+8h] BYREF

  dwXenonExclusiveToGameBarEnabled = this;
  if ( fIsExclusiveNexusEnabled )
  {
    LODWORD(dwXenonExclusiveToGameBarEnabled) = 1;
    SHRegGetDWORD(
      (HKEY__ *)0xFFFFFFFF80000001LL,
      L"Software\\Microsoft\\GameBar",
      L"UseNexusForGameBarEnabled",
      (unsigned int *)&dwXenonExclusiveToGameBarEnabled);
    *fIsExclusiveNexusEnabled = (_DWORD)dwXenonExclusiveToGameBarEnabled != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF1Du,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024809);
    return 2147942487LL;
  }
}
