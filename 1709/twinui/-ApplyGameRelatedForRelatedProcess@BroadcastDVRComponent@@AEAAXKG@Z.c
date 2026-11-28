/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKG@Z @ 0x1801CD3BC
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801CD1A4 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD relatedProcessId,
        unsigned __int16 flags)
{
  char v3; // di
  HANDLE v4; // rax
  char *m_ptr; // rbx
  int LargestValidResourceRequest; // esi
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned __int8 v9; // al
  HRESULT v10; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  _RM_GAME_MODE_RESOURCE_REQUEST gameModeRequest; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v12 = -2LL;
  v3 = flags;
  hProcess.m_ptr = 0LL;
  v4 = OpenProcess(0x1000u, 0, relatedProcessId);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hProcess,
    v4);
  m_ptr = (char *)hProcess.m_ptr;
  if ( hProcess.m_ptr )
  {
    memset_0(&gameModeRequest, 0, sizeof(gameModeRequest));
    RmGameModeInitializeResourceRequest(&gameModeRequest);
    LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&gameModeRequest);
    v7 = LargestValidResourceRequest | 0x10000000u;
    if ( LargestValidResourceRequest >= 0 )
    {
      gameModeRequest.TotalProcessorCount = 0;
      gameModeRequest.ExplicitCpuSetMask = 0LL;
      v8 = gameModeRequest.Flags | 1;
      gameModeRequest.Flags |= 1u;
      gameModeRequest.GpuGameMemoryBudgetPercentage = 50;
      gameModeRequest.GpuDwmMemoryBudgetPercentage = 30;
      gameModeRequest.CpuSetFlags.AllFlags |= 7u;
      if ( (v3 & 1) != 0 )
        gameModeRequest.Flags = v8 | 2;
      if ( (v3 & 4) != 0 )
      {
        gameModeRequest.PriorityClass = 6;
      }
      else
      {
        v9 = 2;
        if ( (v3 & 8) != 0 )
          v9 = 3;
        gameModeRequest.PriorityClass = v9;
      }
      v10 = RmGameModeRegisterProcess(m_ptr, &gameModeRequest, 0LL, v7) | 0x10000000;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x8C3u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v10);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x8A5u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v7);
    }
  }
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
}
