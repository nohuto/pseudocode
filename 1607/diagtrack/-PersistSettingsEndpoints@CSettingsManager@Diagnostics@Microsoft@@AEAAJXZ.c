/*
 * XREFs of ?PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A45B4
 * Callers:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009ED74 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PersistSettingsEndpoints(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  unsigned int v2; // eax
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  int v5; // eax
  int v6; // esi
  const char *v7; // r9
  __int64 result; // rax
  char *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v6 = 0;
    v9 = (char *)this + 624;
    v2 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
    std::_Check_C_return(v2);
    v10 = 1;
    v4 = (__int64 *)*((_QWORD *)this + 89);
    v3 = v4;
    while ( 1 )
    {
      v4 = (__int64 *)*v4;
      if ( v4 == v3 )
        break;
      v5 = Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
      if ( v6 >= 0 )
        v6 = v5;
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v7);
  }
  return result;
}
