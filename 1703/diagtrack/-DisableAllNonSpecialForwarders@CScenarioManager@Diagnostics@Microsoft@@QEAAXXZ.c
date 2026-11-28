/*
 * XREFs of ?DisableAllNonSpecialForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010B8AC
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$static_pointer_cast@VCETWForwarder@Diagnostics@Microsoft@@VIForwarder@23@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1800153D8 (--$static_pointer_cast@VCETWForwarder@Diagnostics@Microsoft@@VIForwarder@23@@std@@YA-AV-$shared_.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::DisableAllNonSpecialForwarders(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  unsigned int v2; // esi
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  int v5; // esi
  const struct _GUID **v6; // rax
  const struct _GUID **v7; // rax
  bool v8; // bp
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-50h] BYREF
  char v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-28h]

  v2 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 152));
  v3 = (__int64 *)*((_QWORD *)this + 29);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    if ( *(_BYTE *)(v4[8] + 8) )
      goto LABEL_14;
    v5 = v2 | 1;
    v6 = (const struct _GUID **)std::static_pointer_cast<Microsoft::Diagnostics::CETWForwarder,Microsoft::Diagnostics::IForwarder>(
                                  &v16,
                                  v4 + 8);
    v8 = 1;
    if ( !InlineIsEqualGUID(*v6 + 4, &Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider) )
    {
      v5 |= 2u;
      v7 = (const struct _GUID **)std::static_pointer_cast<Microsoft::Diagnostics::CETWForwarder,Microsoft::Diagnostics::IForwarder>(
                                    &v14,
                                    v4 + 8);
      if ( !InlineIsEqualGUID(*v7 + 4, &Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid) )
        v8 = 0;
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
    }
    v2 = v5 & 0xFFFFFFFE;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( !v8 )
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4[8] + 40LL))(v4[8]);
    if ( !*((_BYTE *)v4 + 25) )
    {
      v9 = (__int64 *)v4[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
