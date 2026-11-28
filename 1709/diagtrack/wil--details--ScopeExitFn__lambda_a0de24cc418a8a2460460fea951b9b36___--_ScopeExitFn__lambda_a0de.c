/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0de24cc418a8a2460460fea951b9b36___::_ScopeExitFn__lambda_a0de24cc418a8a2460460fea951b9b36___ @ 0x18016AF30
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$2 @ 0x18016BE18 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::HandleStoreOverflow_::_1_::dtor$0 @ 0x18016C2EE (_Microsoft--Diagnostics--EventTranscriptManager--HandleStoreOverflow_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$4 @ 0x18016CD39 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetStoreConfiguration_::_1_::dtor$0 @ 0x18016D3E1 (_Microsoft--Diagnostics--EventTranscriptManager--SetStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a0de24cc418a8a2460460fea951b9b36___::_ScopeExitFn__lambda_a0de24cc418a8a2460460fea951b9b36___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 464LL))(**(_QWORD **)(a1 + 8));
  }
  return result;
}
