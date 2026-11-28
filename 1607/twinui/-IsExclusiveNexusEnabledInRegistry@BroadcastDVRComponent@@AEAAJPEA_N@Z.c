/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800913DC
 * Callers:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800942E0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_51aa2592be0fc3b9456b9cd72607b57e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C2A0 (-Run@-$CTaskWrapper@V_lambda_51aa2592be0fc3b9456b9cd72607b57e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1801A87D0 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(BroadcastDVRComponent *this, bool *a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  if ( a2 )
  {
    LODWORD(v6) = 1;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\GameBar",
      (const WCHAR *)L"UseNexusForGameBarEnabled",
      (unsigned int *)&v6);
    result = 0LL;
    *a2 = (_DWORD)v6 != 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB21,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80070057LL,
      v4);
    return 2147942487LL;
  }
  return result;
}
