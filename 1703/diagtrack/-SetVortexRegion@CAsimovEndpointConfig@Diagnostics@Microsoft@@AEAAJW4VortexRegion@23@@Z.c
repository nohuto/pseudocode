/*
 * XREFs of ?SetVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x1800D82FC
 * Callers:
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAsimovEndpointConfig::SetVortexRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  const char *v4; // r9
  int v5; // eax
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v8; // r12
  char *v9; // rdx
  __int64 v10; // r15
  unsigned __int64 v11; // r8
  char *v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-30h] BYREF
  char v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = a2;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (struct _Mtx_internal_imp_t *)a1);
    if ( (_DWORD)v2 == 7 )
    {
      if ( v16 )
      {
        v5 = _Mtx_unlock(v15);
        if ( v5 )
          std::_Throw_C_error(v5);
      }
      result = 2147500037LL;
    }
    else
    {
      if ( (_DWORD)v2 )
      {
        for ( i = 0; i < 3; ++i )
        {
          v8 = v2 + 7LL * i;
          v9 = (char *)*(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexEventTargets + v8);
          v10 = 32LL * i;
          v11 = -1LL;
          do
            ++v11;
          while ( *(_WORD *)&v9[2 * v11] );
          std::wstring::assign((char *)(v10 + *(_QWORD *)(a1 + 80)), v9, v11);
          v12 = (char *)*(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexServiceTargets + v8);
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)&v12[2 * v13] );
          std::wstring::assign((char *)(v10 + *(_QWORD *)(a1 + 104)), v12, v13);
        }
      }
      *(_DWORD *)(a1 + 448) = v2;
      if ( v16 )
      {
        v14 = _Mtx_unlock(v15);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
                           v4);
  }
  return result;
}
