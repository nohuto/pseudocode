/*
 * XREFs of _lambda_72adf70823181666f8fcd6c200b0eb67_::operator() @ 0x180050770
 * Callers:
 *     wil::details::ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___::_ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___ @ 0x18004FE84 (wil--details--ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___--_ScopeExitFn__lambda_72ad.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800511D0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_72adf70823181666f8fcd6c200b0eb67_::operator()(Microsoft::Diagnostics::AsimovUploadQueue **a1)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v3,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*a1 + 88));
  *((_BYTE *)*a1 + 218) = 0;
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(*a1);
  if ( v4 )
  {
    v2 = _Mtx_unlock(v3);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
