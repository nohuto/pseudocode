/*
 * XREFs of _lambda_b6796106c3ed0dc67ec46f232afc3b1a_::operator() @ 0x180057BAC
 * Callers:
 *     std::_Func_impl__lambda_b6796106c3ed0dc67ec46f232afc3b1a__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005AA20 (std--_Func_impl__lambda_b6796106c3ed0dc67ec46f232afc3b1a__std--allocator_int__long__ea_18005AA20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x1800392F4 (-GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadRe.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180140218 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b6796106c3ed0dc67ec46f232afc3b1a_::operator()(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // rax
  unsigned __int16 *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  char v10; // al
  int v11; // eax
  int v13; // eax

  v4 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( !_o__wcsicmp(v4, L"P-WDATP") )
    return 0LL;
  if ( *(_BYTE *)(a1 + 9) )
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    v6 = *(__int64 **)(a1 + 16);
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    v8 = *(_QWORD *)(a1 + 16);
    if ( (unsigned __int64)v6[3] >= 8 )
      v8 = *v6;
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v8, v6[2], v5, v7) )
      return 0LL;
  }
  v9 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    || (Microsoft::Diagnostics::RingBufferEventStore::GetDataByLatency(
          *(_QWORD *)(a2 + 104),
          *(_BYTE *)(a1 + 8),
          *(_QWORD *)(a1 + 24)),
        !v10)
    || !*(_BYTE *)(a1 + 9)
    && !Microsoft::Diagnostics::Tenant::CanUpload(
          (Microsoft::Diagnostics::Tenant *)a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 72LL) - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 64LL)) )
  {
    v13 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v13 )
      std::_Throw_C_error(v13);
    return 0LL;
  }
  **(_QWORD **)(a1 + 32) = a2;
  **(_BYTE **)(a1 + 40) = 1;
  v11 = _Mtx_unlock((_Mtx_t)(a2 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  return 2147500037LL;
}
