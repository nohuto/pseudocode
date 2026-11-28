/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180061198
 * Callers:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18006110C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180064580 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1800B8C20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1801EE5C8 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
        BroadcastDVRComponent *this,
        bool *fIsExclusiveNexusEnabled)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *dwXenonExclusiveToGameBarEnabled; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF

  dwXenonExclusiveToGameBarEnabled = this;
  if ( fIsExclusiveNexusEnabled )
  {
    LODWORD(dwXenonExclusiveToGameBarEnabled) = 1;
    SHRegGetDWORD(
      (HKEY__ *)0xFFFFFFFF80000001LL,
      L"Software\\Microsoft\\GameBar",
      L"UseNexusForGameBarEnabled",
      (unsigned int *)&dwXenonExclusiveToGameBarEnabled);
    result = 0LL;
    *fIsExclusiveNexusEnabled = (_DWORD)dwXenonExclusiveToGameBarEnabled != 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCF9u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
