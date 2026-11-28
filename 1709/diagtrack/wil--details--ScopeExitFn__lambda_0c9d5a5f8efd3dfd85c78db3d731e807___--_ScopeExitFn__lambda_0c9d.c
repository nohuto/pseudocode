/*
 * XREFs of wil::details::ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___::_ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___ @ 0x18011BCBC
 * Callers:
 *     _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$1 @ 0x18011C95C (_Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_1_--dtor$1.c)
 * Callees:
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BD04 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___::_ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
  }
}
