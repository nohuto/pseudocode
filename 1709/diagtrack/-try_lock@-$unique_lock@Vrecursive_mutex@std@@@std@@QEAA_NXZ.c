/*
 * XREFs of ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800CF668
 * Callers:
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18000D300 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180140A84 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18004FDF0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180052E64 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::unique_lock<std::recursive_mutex>::try_lock(__int64 a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r8
  int v5; // eax
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+50h] [rbp-38h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)a1 )
  {
    v7 = *(_OWORD *)std::make_error_code((__int64)v8, 1);
    std::system_error::system_error(pExceptionObject, &v7, v3);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v7 = *(_OWORD *)std::make_error_code((__int64)v8, 36);
    std::system_error::system_error(pExceptionObject, &v7, v4);
    throw (std::system_error *)pExceptionObject;
  }
  v5 = _Mtx_trylock(*(_Mtx_t *)a1);
  if ( v5 )
  {
    if ( v5 != 3 )
      std::_Throw_C_error(v5);
  }
  else
  {
    v2 = 1;
  }
  *(_BYTE *)(a1 + 8) = v2;
  return v2;
}
