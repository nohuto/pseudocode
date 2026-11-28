/*
 * XREFs of ?PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F03CC
 * Callers:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EE468 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PersistSettingsEndpoints(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  int v4; // eax
  const char *v5; // r9
  int v6; // esi
  int v7; // eax
  __int64 result; // rax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v6 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v9,
      (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
    v3 = (__int64 *)*((_QWORD *)this + 89);
    v2 = v3;
    while ( 1 )
    {
      v3 = (__int64 *)*v3;
      if ( v3 == v2 )
        break;
      v4 = Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::CSettingsEndpoint *)v3[6]);
      if ( v6 >= 0 )
        v6 = v4;
    }
    if ( v10 )
    {
      v7 = _Mtx_unlock(v9);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x922,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v5);
  }
  return result;
}
