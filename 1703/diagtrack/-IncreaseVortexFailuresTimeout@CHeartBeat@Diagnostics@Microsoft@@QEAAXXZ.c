/*
 * XREFs of ?IncreaseVortexFailuresTimeout@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2884
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$238 @ 0x18008CDB2 (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$238.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseVortexFailuresTimeout(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v3,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  ++*((_DWORD *)this + 50);
  if ( v4 )
  {
    v2 = _Mtx_unlock(v3);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
