/*
 * XREFs of ?DisableAllNonPresenceForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9B34
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800FE4E0 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18008F3A8 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::DisableAllNonPresenceForwarders(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  unsigned int v2; // eax
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  const struct _GUID **v5; // rax
  BOOL IsEqualGUID; // ebp
  __int64 *v7; // rax
  __int64 *i; // rax
  char *v9; // [rsp+28h] [rbp-30h] BYREF
  char v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]

  v9 = (char *)this + 136;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)this + 136));
  std::_Check_C_return(v2);
  v10 = 1;
  v3 = (__int64 *)*((_QWORD *)this + 27);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    if ( *(_BYTE *)(v4[8] + 8) )
      goto LABEL_7;
    v5 = (const struct _GUID **)std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(
                                  &v11,
                                  v4 + 8);
    IsEqualGUID = InlineIsEqualGUID(*v5 + 4, &Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( !IsEqualGUID )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4[8] + 40LL))(v4[8]);
    if ( !*((_BYTE *)v4 + 25) )
    {
      v7 = (__int64 *)v4[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
}
